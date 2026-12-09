nonmatching func_8004671C, 0x1C

glabel func_8004671C
    /* 4731C 8004671C 3C028010 */  lui        $v0, %hi(offroadOffset)
    /* 47320 80046720 8C422238 */  lw         $v0, %lo(offroadOffset)($v0)
    /* 47324 80046724 24420001 */  addiu      $v0, $v0, 0x1
    /* 47328 80046728 3C018010 */  lui        $at, %hi(offroadOffset)
    /* 4732C 8004672C AC222238 */  sw         $v0, %lo(offroadOffset)($at)
    /* 47330 80046730 03E00008 */  jr         $ra
    /* 47334 80046734 00000000 */   nop
endlabel func_8004671C
