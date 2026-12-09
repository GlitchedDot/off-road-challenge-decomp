nonmatching resetOffroadState, 0x10

glabel resetOffroadState
    /* 4E1AC 8004D5AC 03A01021 */  addu       $v0, $sp, $zero
    /* 4E1B0 8004D5B0 00000000 */  nop
    /* 4E1B4 8004D5B4 03E00008 */  jr         $ra
    /* 4E1B8 8004D5B8 00000000 */   nop
endlabel resetOffroadState
    /* 4E1BC 8004D5BC 00000000 */  nop
