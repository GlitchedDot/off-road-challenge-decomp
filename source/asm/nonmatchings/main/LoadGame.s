nonmatching LoadGame, 0x50

glabel LoadGame
    /* 1070 80000470 8C840038 */  lw         $a0, 0x38($a0)
    /* 1074 80000474 3C038010 */  lui        $v1, %hi(gOffroadChecksumFlag)
    /* 1078 80000478 8C6367A4 */  lw         $v1, %lo(gOffroadChecksumFlag)($v1)
    /* 107C 8000047C 24020001 */  addiu      $v0, $zero, 0x1
    /* 1080 80000480 3C018010 */  lui        $at, %hi(gOffroadStatePtr)
    /* 1084 80000484 AC2438B0 */  sw         $a0, %lo(gOffroadStatePtr)($at)
    /* 1088 80000488 14620005 */  bne        $v1, $v0, .L800004A0
    /* 108C 8000048C 00000000 */   nop
    /* 1090 80000490 8C820008 */  lw         $v0, 0x8($a0)
    /* 1094 80000494 8C83000C */  lw         $v1, 0xC($a0)
    /* 1098 80000498 0800012A */  j          .L800004A8
    /* 109C 8000049C 00000000 */   nop
  .L800004A0:
    /* 10A0 800004A0 8C82000C */  lw         $v0, 0xC($a0)
    /* 10A4 800004A4 8C830008 */  lw         $v1, 0x8($a0)
  .L800004A8:
    /* 10A8 800004A8 3C018009 */  lui        $at, %hi(offroadConfigAddr)
    /* 10AC 800004AC AC225780 */  sw         $v0, %lo(offroadConfigAddr)($at)
    /* 10B0 800004B0 3C018009 */  lui        $at, %hi(gOffroadChecksumState)
    /* 10B4 800004B4 AC23040C */  sw         $v1, %lo(gOffroadChecksumState)($at)
    /* 10B8 800004B8 03E00008 */  jr         $ra
    /* 10BC 800004BC 00000000 */   nop
endlabel LoadGame
