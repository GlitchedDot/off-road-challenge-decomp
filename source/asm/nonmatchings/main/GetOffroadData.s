nonmatching GetOffroadData, 0x10

glabel GetOffroadData
    /* 52144 80051544 3C028008 */  lui        $v0, %hi(offroadDataPtr)
    /* 52148 80051548 8C424A88 */  lw         $v0, %lo(offroadDataPtr)($v0)
    /* 5214C 8005154C 03E00008 */  jr         $ra
    /* 52150 80051550 00000000 */   nop
endlabel GetOffroadData
