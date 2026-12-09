nonmatching func_800534D4, 0x10

glabel func_800534D4
    /* 540D4 800534D4 3C028008 */  lui        $v0, %hi(offroadDataAddress)
    /* 540D8 800534D8 90424CE4 */  lbu        $v0, %lo(offroadDataAddress)($v0)
    /* 540DC 800534DC 03E00008 */  jr         $ra
    /* 540E0 800534E0 00000000 */   nop
endlabel func_800534D4
