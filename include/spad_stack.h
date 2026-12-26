#ifndef SPAD_STACK_H
#define SPAD_STACK_H

/* Running a callee on a stack in the scratchpad (the 1 KB of fast RAM at 0x1F800000).
 *
 * SPAD_STACK_ENTER(p) saves $sp in the word at p and continues on the stack below that word; SPAD_STACK_ENTER_AT(pp) does
 * the same with the word that the pointer stored at pp names. SPAD_STACK_LEAVE() reads the saved $sp back from the word
 * above the current stack. C cannot name $sp, so the switches themselves are asm; the code around them is ordinary C.
 * Between ENTER and LEAVE nothing of the caller's own frame may be read: only the call and its register arguments.
 *
 * Spell the register `$sp`, never `$29`: maspsx recognizes a load through `$sp` and puts the load-delay nop before the
 * `lw $ra,16($sp)` that follows; after `lw $29,0($29)` it does not, and the instruction is lost. */
#define SPAD_STACK_BASE 0x1F8003FC /* the last word of the scratchpad */

#define SPAD_STACK_ENTER(p) \
    __asm__ volatile("move $8, %0\n\tsw $sp, 0($8)\n\taddiu $8, $8, -4\n\tmove $sp, $8" : : "r"(p) : "$8", "memory")

#define SPAD_STACK_ENTER_AT(pp) \
    __asm__ volatile("move $8, %0\n\tlw $9, 0($8)\n\tnop\n\tsw $sp, 0($9)\n\taddiu $9, $9, -4\n\tmove $sp, $9" \
                     : : "r"(pp) : "$8", "$9", "memory")

#define SPAD_STACK_LEAVE() __asm__ volatile("addiu $sp, $sp, 4\n\tlw $sp, 0($sp)" : : : "memory")

#endif
