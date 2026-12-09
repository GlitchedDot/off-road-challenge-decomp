nonmatching func_80046888, 0x30

glabel func_80046888
    /* 47488 80046888 3C028010 */  lui        $v0, %hi(offroadOffset)
    /* 4748C 8004688C 8C422238 */  lw         $v0, %lo(offroadOffset)($v0)
    /* 47490 80046890 00021880 */  sll        $v1, $v0, 2
    /* 47494 80046894 3C018008 */  lui        $at, %hi(D_80080720)
    /* 47498 80046898 00230821 */  addu       $at, $at, $v1
    /* 4749C 8004689C C4200720 */  lwc1       $fv0, %lo(D_80080720)($at)
    /* 474A0 800468A0 24420001 */  addiu      $v0, $v0, 0x1
    /* 474A4 800468A4 304203FF */  andi       $v0, $v0, 0x3FF
    /* 474A8 800468A8 3C018010 */  lui        $at, %hi(offroadOffset)
    /* 474AC 800468AC AC222238 */  sw         $v0, %lo(offroadOffset)($at)
    /* 474B0 800468B0 03E00008 */  jr         $ra
    /* 474B4 800468B4 00000000 */   nop
endlabel func_80046888
