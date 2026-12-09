nonmatching LoadGameFunc, 0xC

glabel LoadGameFunc
    /* 58060 80057460 8C820004 */  lw         $v0, 0x4($a0)
    /* 58064 80057464 03E00008 */  jr         $ra
    /* 58068 80057468 00000000 */   nop
endlabel LoadGameFunc
