nonmatching func_80003DF0, 0xD4

glabel func_80003DF0
    /* 49F0 80003DF0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 49F4 80003DF4 AFB00010 */  sw         $s0, 0x10($sp)
    /* 49F8 80003DF8 00808021 */  addu       $s0, $a0, $zero
    /* 49FC 80003DFC AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4A00 80003E00 8E020040 */  lw         $v0, 0x40($s0)
    /* 4A04 80003E04 3C048009 */  lui        $a0, %hi(offroadConfigAddr)
    /* 4A08 80003E08 8C845780 */  lw         $a0, %lo(offroadConfigAddr)($a0)
    /* 4A0C 80003E0C 24420003 */  addiu      $v0, $v0, 0x3
    /* 4A10 80003E10 00021840 */  sll        $v1, $v0, 1
    /* 4A14 80003E14 00621821 */  addu       $v1, $v1, $v0
    /* 4A18 80003E18 3C028009 */  lui        $v0, %hi(gOffroadChecksumState)
    /* 4A1C 80003E1C 8C42040C */  lw         $v0, %lo(gOffroadChecksumState)($v0)
    /* 4A20 80003E20 00031880 */  sll        $v1, $v1, 2
    /* 4A24 80003E24 00642021 */  addu       $a0, $v1, $a0
    /* 4A28 80003E28 C4800000 */  lwc1       $fv0, 0x0($a0)
    /* 4A2C 80003E2C 00621821 */  addu       $v1, $v1, $v0
    /* 4A30 80003E30 C4620000 */  lwc1       $fv1, 0x0($v1)
    /* 4A34 80003E34 46020000 */  add.s      $fv0, $fv0, $fv1
    /* 4A38 80003E38 3C013F00 */  lui        $at, (0x3F000000 >> 16)
    /* 4A3C 80003E3C 44812000 */  mtc1       $at, $ft0
    /* 4A40 80003E40 00000000 */  nop
    /* 4A44 80003E44 46040002 */  mul.s      $fv0, $fv0, $ft0
    /* 4A48 80003E48 C6020070 */  lwc1       $fv1, 0x70($s0)
    /* 4A4C 80003E4C 46020001 */  sub.s      $fv0, $fv0, $fv1
    /* 4A50 80003E50 3C028008 */  lui        $v0, %hi(D_8007F87C)
    /* 4A54 80003E54 8C42F87C */  lw         $v0, %lo(D_8007F87C)($v0)
    /* 4A58 80003E58 E4400000 */  swc1       $fv0, 0x0($v0)
    /* 4A5C 80003E5C C48E0008 */  lwc1       $fa1, 0x8($a0)
    /* 4A60 80003E60 C4600008 */  lwc1       $fv0, 0x8($v1)
    /* 4A64 80003E64 46007380 */  add.s      $fa1, $fa1, $fv0
    /* 4A68 80003E68 46047382 */  mul.s      $fa1, $fa1, $ft0
    /* 4A6C 80003E6C C6000078 */  lwc1       $fv0, 0x78($s0)
    /* 4A70 80003E70 46007381 */  sub.s      $fa1, $fa1, $fv0
    /* 4A74 80003E74 C44C0000 */  lwc1       $fa0, 0x0($v0)
    /* 4A78 80003E78 0C010A1A */  jal        func_80042868
    /* 4A7C 80003E7C E44E0008 */   swc1      $fa1, 0x8($v0)
    /* 4A80 80003E80 00402021 */  addu       $a0, $v0, $zero
    /* 4A84 80003E84 0C0108E7 */  jal        func_8004239C
    /* 4A88 80003E88 26050084 */   addiu     $a1, $s0, 0x84
    /* 4A8C 80003E8C 3C0141FA */  lui        $at, (0x41FA4FA5 >> 16)
    /* 4A90 80003E90 34214FA5 */  ori        $at, $at, (0x41FA4FA5 & 0xFFFF)
    /* 4A94 80003E94 44812000 */  mtc1       $at, $ft0
    /* 4A98 80003E98 00000000 */  nop
    /* 4A9C 80003E9C 46040002 */  mul.s      $fv0, $fv0, $ft0
    /* 4AA0 80003EA0 C6020084 */  lwc1       $fv1, 0x84($s0)
    /* 4AA4 80003EA4 46041082 */  mul.s      $fv1, $fv1, $ft0
    /* 4AA8 80003EA8 E600007C */  swc1       $fv0, 0x7C($s0)
    /* 4AAC 80003EAC E6020084 */  swc1       $fv1, 0x84($s0)
    /* 4AB0 80003EB0 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4AB4 80003EB4 8FB00010 */  lw         $s0, 0x10($sp)
    /* 4AB8 80003EB8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4ABC 80003EBC 03E00008 */  jr         $ra
    /* 4AC0 80003EC0 00000000 */   nop
endlabel func_80003DF0
