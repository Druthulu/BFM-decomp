# C0037: qty order and register grants of the shipped cc1. gdb -q -batch -x THIS tools/bin/gcc-2.7.2-psx/cc1, run in the folder that
# holds the preprocessed draft; put its name in place of sweeps3.i below.
set pagination off
set confirm off
set height 0
break *0x8149ad0
commands 1
  silent
  set $qty = *(int*)($esp+12)
  set $sugg = *(int*)($esp+20)
  set $born = *(int*)($esp+24)
  set $dead = *(int*)($esp+28)
  set $qfr = *(int**)0x82c5404
  set $qnr = *(int**)0x82c53dc
  printf "FFR qty=%d reg1=%d refs=%d born=%d dead=%d sugg=%d\n", $qty, $qfr[$qty], $qnr[$qty], $born, $dead, $sugg
  continue
end
break *0x814a164
commands 2
  silent
  set $regno = *(int*)($esp+4)
  set $life = *(int*)($esp+12)
  set $birth = *(int*)($esp+16)
  set $death = *(int*)($esp+20)
  if $life == 1
    printf "GRANT hard=%d birth=%d death=%d\n", $regno, $birth, $death
  end
  continue
end
run -quiet -O2 -G0 -mips1 -mcpu=3000 -mgas -msoft-float -fgnu-linker sweeps3.i -o /dev/null
quit
