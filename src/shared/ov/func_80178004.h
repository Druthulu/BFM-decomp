/* func_80178004 — shared body (overlay slot 0x80128158, h_exact e1b70e9f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
Sp_80175DA8 *func_80178004(Sp_80175DA8 *packet, uint x, s16 y)
{
    packet = func_80177784(packet, (y << 16) | (x & 0xFFFF), 0x6D165828);
    packet = func_80177784(packet, (y << 16) | ((x + 7) & 0xFFFF), 0x6D160048);
    packet = func_80177784(packet, (y << 16) | ((x + 13) & 0xFFFF), 0x6D160818);
    packet = func_80177784(packet, (y << 16) | ((x + 19) & 0xFFFF), 0x6D160028);
    packet = func_80177784(packet, (y << 16) | ((x + 25) & 0xFFFF), 0x6D160020);
    packet = func_80177784(packet, (y << 16) | ((x + 58) & 0xFFFF), 0x6D164058);
    packet = func_801777BC(packet, guess_IntToBcd(100 - ((D_8011F81E * 41368) >> 16), 4), x + 34, y, 3, 180, 255);
    return packet;
}
