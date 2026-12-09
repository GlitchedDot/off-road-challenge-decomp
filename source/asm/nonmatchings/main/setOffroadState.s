nonmatching setOffroadState, 0x10

glabel setOffroadState
    /* 507C0 8004FBC0 3C018009 */  lui        $at, %hi(D_80088390)
    /* 507C4 8004FBC4 AC248390 */  sw         $a0, %lo(D_80088390)($at)
    /* 507C8 8004FBC8 03E00008 */  jr         $ra
    /* 507CC 8004FBCC 00000000 */   nop
endlabel setOffroadState
