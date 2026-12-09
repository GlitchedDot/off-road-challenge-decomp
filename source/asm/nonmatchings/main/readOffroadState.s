nonmatching readOffroadState, 0x10

glabel readOffroadState
    /* 51F24 80051324 3C028009 */  lui        $v0, %hi(D_8008B67C)
    /* 51F28 80051328 8C42B67C */  lw         $v0, %lo(D_8008B67C)($v0)
    /* 51F2C 8005132C 03E00008 */  jr         $ra
    /* 51F30 80051330 00000000 */   nop
endlabel readOffroadState
