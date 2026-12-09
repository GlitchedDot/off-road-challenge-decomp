nonmatching func_80046738, 0x30

glabel func_80046738
    /* 47338 80046738 3C028010 */  lui        $v0, %hi(offroadDataCounter)
    /* 4733C 8004673C 8C421D6C */  lw         $v0, %lo(offroadDataCounter)($v0)
    /* 47340 80046740 00021880 */  sll        $v1, $v0, 2
    /* 47344 80046744 3C018008 */  lui        $at, %hi(D_80080720)
    /* 47348 80046748 00230821 */  addu       $at, $at, $v1
    /* 4734C 8004674C C4200720 */  lwc1       $fv0, %lo(D_80080720)($at)
    /* 47350 80046750 24420001 */  addiu      $v0, $v0, 0x1
    /* 47354 80046754 304203FF */  andi       $v0, $v0, 0x3FF
    /* 47358 80046758 3C018010 */  lui        $at, %hi(offroadDataCounter)
    /* 4735C 8004675C AC221D6C */  sw         $v0, %lo(offroadDataCounter)($at)
    /* 47360 80046760 03E00008 */  jr         $ra
    /* 47364 80046764 00000000 */   nop
endlabel func_80046738
