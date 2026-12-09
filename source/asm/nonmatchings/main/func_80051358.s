nonmatching func_80051358, 0x24

glabel func_80051358
    /* 51F58 80051358 3C0E8008 */  lui        $t6, %hi(gOffroadChecksumData3)
    /* 51F5C 8005135C 8DCE4A78 */  lw         $t6, %lo(gOffroadChecksumData3)($t6)
    /* 51F60 80051360 24020001 */  addiu      $v0, $zero, 0x1
    /* 51F64 80051364 15C00003 */  bnez       $t6, .L80051374
    /* 51F68 80051368 00000000 */   nop
    /* 51F6C 8005136C 03E00008 */  jr         $ra
    /* 51F70 80051370 00001025 */   or        $v0, $zero, $zero
  .L80051374:
    /* 51F74 80051374 03E00008 */  jr         $ra
    /* 51F78 80051378 00000000 */   nop
endlabel func_80051358
