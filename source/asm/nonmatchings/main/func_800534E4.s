nonmatching func_800534E4, 0x10

glabel func_800534E4
    /* 540E4 800534E4 3C018008 */  lui        $at, %hi(offroadDataAddress)
    /* 540E8 800534E8 AFA40000 */  sw         $a0, 0x0($sp)
    /* 540EC 800534EC 03E00008 */  jr         $ra
    /* 540F0 800534F0 A0244CE4 */   sb        $a0, %lo(offroadDataAddress)($at)
endlabel func_800534E4
    /* 540F4 800534F4 00000000 */  nop
    /* 540F8 800534F8 00000000 */  nop
    /* 540FC 800534FC 00000000 */  nop
