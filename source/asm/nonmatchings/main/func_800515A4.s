nonmatching func_800515A4, 0x7C

glabel func_800515A4
    /* 521A4 800515A4 3C0E8008 */  lui        $t6, %hi(gOffroadChecksumData3)
    /* 521A8 800515A8 8DCE4A78 */  lw         $t6, %lo(gOffroadChecksumData3)($t6)
    /* 521AC 800515AC 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 521B0 800515B0 11C00017 */  beqz       $t6, .L80051610
    /* 521B4 800515B4 AFBF0014 */   sw        $ra, 0x14($sp)
    /* 521B8 800515B8 0C014AC6 */  jal        func_80052B18
    /* 521BC 800515BC 00000000 */   nop
    /* 521C0 800515C0 0C015C7C */  jal        func_800571F0
    /* 521C4 800515C4 00000000 */   nop
    /* 521C8 800515C8 3C0F8008 */  lui        $t7, %hi(D_80084AC0)
    /* 521CC 800515CC 8DEF4AC0 */  lw         $t7, %lo(D_80084AC0)($t7)
    /* 521D0 800515D0 3C048009 */  lui        $a0, %hi(D_8008B67C)
    /* 521D4 800515D4 8DF90004 */  lw         $t9, 0x4($t7)
    /* 521D8 800515D8 8C84B67C */  lw         $a0, %lo(D_8008B67C)($a0)
    /* 521DC 800515DC 0320F809 */  jalr       $t9
    /* 521E0 800515E0 00000000 */   nop
    /* 521E4 800515E4 3C188008 */  lui        $t8, %hi(D_80084AC4)
    /* 521E8 800515E8 8F184AC4 */  lw         $t8, %lo(D_80084AC4)($t8)
    /* 521EC 800515EC 3C048009 */  lui        $a0, %hi(D_8008B67C)
    /* 521F0 800515F0 8F190004 */  lw         $t9, 0x4($t8)
    /* 521F4 800515F4 8C84B67C */  lw         $a0, %lo(D_8008B67C)($a0)
    /* 521F8 800515F8 0320F809 */  jalr       $t9
    /* 521FC 800515FC 00000000 */   nop
    /* 52200 80051600 0C014555 */  jal        func_80051554
    /* 52204 80051604 00000000 */   nop
    /* 52208 80051608 3C018008 */  lui        $at, %hi(gOffroadChecksumData3)
    /* 5220C 8005160C AC204A78 */  sw         $zero, %lo(gOffroadChecksumData3)($at)
  .L80051610:
    /* 52210 80051610 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 52214 80051614 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 52218 80051618 03E00008 */  jr         $ra
    /* 5221C 8005161C 00000000 */   nop
endlabel func_800515A4
