nonmatching handleOffroadInput, 0x10

glabel handleOffroadInput
    /* 52134 80051534 3C028008 */  lui        $v0, %hi(D_80084A84)
    /* 52138 80051538 8C424A84 */  lw         $v0, %lo(D_80084A84)($v0)
    /* 5213C 8005153C 03E00008 */  jr         $ra
    /* 52140 80051540 00000000 */   nop
endlabel handleOffroadInput
