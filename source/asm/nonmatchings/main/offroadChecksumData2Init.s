nonmatching offroadChecksumData2Init, 0xD8

glabel offroadChecksumData2Init
    /* 149A4 80013DA4 C4207100 */  lwc1       $fv0, 0x7100($at)
    /* 149A8 80013DA8 3C018009 */  lui        $at, %hi(D_80097104)
    /* 149AC 80013DAC C4227104 */  lwc1       $fv1, %lo(D_80097104)($at)
    /* 149B0 80013DB0 3C018009 */  lui        $at, %hi(D_80097108)
    /* 149B4 80013DB4 C4247108 */  lwc1       $ft0, %lo(D_80097108)($at)
    /* 149B8 80013DB8 3C018009 */  lui        $at, %hi(D_80097110)
    /* 149BC 80013DBC C4267110 */  lwc1       $ft1, %lo(D_80097110)($at)
    /* 149C0 80013DC0 3C018009 */  lui        $at, %hi(D_80097114)
    /* 149C4 80013DC4 C4287114 */  lwc1       $ft2, %lo(D_80097114)($at)
    /* 149C8 80013DC8 3C018009 */  lui        $at, %hi(D_80097118)
    /* 149CC 80013DCC C42A7118 */  lwc1       $ft3, %lo(D_80097118)($at)
    /* 149D0 80013DD0 24060003 */  addiu      $a2, $zero, 0x3
    /* 149D4 80013DD4 3C108010 */  lui        $s0, %hi(D_801033F8)
    /* 149D8 80013DD8 261033F8 */  addiu      $s0, $s0, %lo(D_801033F8)
    /* 149DC 80013DDC 3C018010 */  lui        $at, %hi(D_80102080)
    /* 149E0 80013DE0 E4202080 */  swc1       $fv0, %lo(D_80102080)($at)
    /* 149E4 80013DE4 3C018010 */  lui        $at, %hi(D_80102084)
    /* 149E8 80013DE8 E4222084 */  swc1       $fv1, %lo(D_80102084)($at)
    /* 149EC 80013DEC 3C018010 */  lui        $at, %hi(D_80102088)
    /* 149F0 80013DF0 E4242088 */  swc1       $ft0, %lo(D_80102088)($at)
    /* 149F4 80013DF4 3C018010 */  lui        $at, %hi(D_80102090)
    /* 149F8 80013DF8 E4262090 */  swc1       $ft1, %lo(D_80102090)($at)
    /* 149FC 80013DFC 3C018010 */  lui        $at, %hi(D_80102094)
    /* 14A00 80013E00 E4282094 */  swc1       $ft2, %lo(D_80102094)($at)
    /* 14A04 80013E04 3C018010 */  lui        $at, %hi(D_80102098)
    /* 14A08 80013E08 E42A2098 */  swc1       $ft3, %lo(D_80102098)($at)
    /* 14A0C 80013E0C 8E220020 */  lw         $v0, 0x20($s1)
    /* 14A10 80013E10 27A70014 */  addiu      $a3, $sp, 0x14
    /* 14A14 80013E14 2484FFF4 */  addiu      $a0, $a0, -0xC
    /* 14A18 80013E18 AFB00014 */  sw         $s0, 0x14($sp)
    /* 14A1C 80013E1C 0C005CDC */  jal        func_80017370
    /* 14A20 80013E20 AFA20010 */   sw        $v0, 0x10($sp)
    /* 14A24 80013E24 8E25002C */  lw         $a1, 0x2C($s1)
    /* 14A28 80013E28 8E42005C */  lw         $v0, 0x5C($s2)
    /* 14A2C 80013E2C 02402021 */  addu       $a0, $s2, $zero
    /* 14A30 80013E30 3C01800D */  lui        $at, %hi(D_800D5500)
    /* 14A34 80013E34 A0225500 */  sb         $v0, %lo(D_800D5500)($at)
    /* 14A38 80013E38 0C004F9F */  jal        func_80013E7C
    /* 14A3C 80013E3C 02003021 */   addu      $a2, $s0, $zero
    /* 14A40 80013E40 8E420000 */  lw         $v0, 0x0($s2)
    /* 14A44 80013E44 AE400000 */  sw         $zero, 0x0($s2)
    /* 14A48 80013E48 00409021 */  addu       $s2, $v0, $zero
    /* 14A4C 80013E4C 1640FF91 */  bnez       $s2, .L80013C94
    /* 14A50 80013E50 00000000 */   nop
    /* 14A54 80013E54 3C01800D */  lui        $at, %hi(D_800D5500)
    /* 14A58 80013E58 A0335500 */  sb         $s3, %lo(D_800D5500)($at)
    /* 14A5C 80013E5C 8FBF0028 */  lw         $ra, 0x28($sp)
    /* 14A60 80013E60 8FB30024 */  lw         $s3, 0x24($sp)
    /* 14A64 80013E64 8FB20020 */  lw         $s2, 0x20($sp)
    /* 14A68 80013E68 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 14A6C 80013E6C 8FB00018 */  lw         $s0, 0x18($sp)
    /* 14A70 80013E70 27BD0030 */  addiu      $sp, $sp, 0x30
    /* 14A74 80013E74 03E00008 */  jr         $ra
    /* 14A78 80013E78 00000000 */   nop
endlabel offroadChecksumData2Init
