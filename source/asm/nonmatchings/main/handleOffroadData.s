nonmatching handleOffroadData, 0x84

glabel handleOffroadData
    /* 57F08 80057308 3C038008 */  lui        $v1, %hi(D_80084B34)
    /* 57F0C 8005730C 24634B34 */  addiu      $v1, $v1, %lo(D_80084B34)
    /* 57F10 80057310 8C780000 */  lw         $t8, 0x0($v1)
    /* 57F14 80057314 3C010008 */  lui        $at, (0x85555 >> 16)
    /* 57F18 80057318 3C048008 */  lui        $a0, %hi(D_80084B28)
    /* 57F1C 8005731C 3C058008 */  lui        $a1, %hi(D_80084B2C)
    /* 57F20 80057320 34215555 */  ori        $at, $at, (0x85555 & 0xFFFF)
    /* 57F24 80057324 24A54B2C */  addiu      $a1, $a1, %lo(D_80084B2C)
    /* 57F28 80057328 24844B28 */  addiu      $a0, $a0, %lo(D_80084B28)
    /* 57F2C 8005732C 03011021 */  addu       $v0, $t8, $at
    /* 57F30 80057330 8C8E0000 */  lw         $t6, 0x0($a0)
    /* 57F34 80057334 8CA80000 */  lw         $t0, 0x0($a1)
    /* 57F38 80057338 00024C02 */  srl        $t1, $v0, 16
    /* 57F3C 8005733C AC620000 */  sw         $v0, 0x0($v1)
    /* 57F40 80057340 304BFFFF */  andi       $t3, $v0, 0xFFFF
    /* 57F44 80057344 25CF0001 */  addiu      $t7, $t6, 0x1
    /* 57F48 80057348 01095021 */  addu       $t2, $t0, $t1
    /* 57F4C 8005734C AC8F0000 */  sw         $t7, 0x0($a0)
    /* 57F50 80057350 ACAA0000 */  sw         $t2, 0x0($a1)
    /* 57F54 80057354 AC6B0000 */  sw         $t3, 0x0($v1)
    /* 57F58 80057358 3C0C8008 */  lui        $t4, %hi(offroadVar_80084B30)
    /* 57F5C 8005735C 8D8C4B30 */  lw         $t4, %lo(offroadVar_80084B30)($t4)
    /* 57F60 80057360 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 57F64 80057364 11800005 */  beqz       $t4, .L8005737C
    /* 57F68 80057368 AFBF0014 */   sw        $ra, 0x14($sp)
    /* 57F6C 8005736C 0C015F3A */  jal        func_80057CE8
    /* 57F70 80057370 00000000 */   nop
    /* 57F74 80057374 0C016497 */  jal        func_8005925C
    /* 57F78 80057378 00000000 */   nop
  .L8005737C:
    /* 57F7C 8005737C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 57F80 80057380 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 57F84 80057384 03E00008 */  jr         $ra
    /* 57F88 80057388 00001025 */   or        $v0, $zero, $zero
endlabel handleOffroadData
