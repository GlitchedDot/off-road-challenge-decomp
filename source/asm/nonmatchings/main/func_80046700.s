nonmatching func_80046700, 0x1C

glabel func_80046700
    /* 47300 80046700 308403FF */  andi       $a0, $a0, 0x3FF
    /* 47304 80046704 3C018010 */  lui        $at, %hi(offroadOffset)
    /* 47308 80046708 AC242238 */  sw         $a0, %lo(offroadOffset)($at)
    /* 4730C 8004670C 3C018010 */  lui        $at, %hi(offroadDataCounter)
    /* 47310 80046710 AC241D6C */  sw         $a0, %lo(offroadDataCounter)($at)
    /* 47314 80046714 03E00008 */  jr         $ra
    /* 47318 80046718 00000000 */   nop
endlabel func_80046700
