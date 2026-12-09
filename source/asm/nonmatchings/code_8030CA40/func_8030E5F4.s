nonmatching func_8030E5F4, 0x15C

glabel func_8030E5F4
    /* 38BF24 8030E5F4 27BDFFD0 */  addiu      $sp, $sp, -0x30
    /* 38BF28 8030E5F8 AFB40020 */  sw         $s4, 0x20($sp)
    /* 38BF2C 8030E5FC 0080A021 */  addu       $s4, $a0, $zero
    /* 38BF30 8030E600 AFB00010 */  sw         $s0, 0x10($sp)
    /* 38BF34 8030E604 00008021 */  addu       $s0, $zero, $zero
    /* 38BF38 8030E608 AFB50024 */  sw         $s5, 0x24($sp)
    /* 38BF3C 8030E60C 3C158009 */  lui        $s5, %hi(D_80096A50)
    /* 38BF40 8030E610 26B56A50 */  addiu      $s5, $s5, %lo(D_80096A50)
    /* 38BF44 8030E614 3C028009 */  lui        $v0, %hi(D_80095F9C + 0x78)
    /* 38BF48 8030E618 24426014 */  addiu      $v0, $v0, %lo(D_80095F9C + 0x78)
    /* 38BF4C 8030E61C AFB3001C */  sw         $s3, 0x1C($sp)
    /* 38BF50 8030E620 24530010 */  addiu      $s3, $v0, 0x10
    /* 38BF54 8030E624 AFB20018 */  sw         $s2, 0x18($sp)
    /* 38BF58 8030E628 00409021 */  addu       $s2, $v0, $zero
    /* 38BF5C 8030E62C AFB10014 */  sw         $s1, 0x14($sp)
    /* 38BF60 8030E630 3C118009 */  lui        $s1, %hi(D_80096378)
    /* 38BF64 8030E634 26316378 */  addiu      $s1, $s1, %lo(D_80096378)
    /* 38BF68 8030E638 AFBF0028 */  sw         $ra, 0x28($sp)
  .L8030E63C:
    /* 38BF6C 8030E63C 5214000D */  beql       $s0, $s4, .L8030E674
    /* 38BF70 8030E640 26730004 */   addiu     $s3, $s3, 0x4
    /* 38BF74 8030E644 8E220000 */  lw         $v0, 0x0($s1)
    /* 38BF78 8030E648 00021080 */  sll        $v0, $v0, 2
    /* 38BF7C 8030E64C 00551021 */  addu       $v0, $v0, $s5
    /* 38BF80 8030E650 8C440000 */  lw         $a0, 0x0($v0)
    /* 38BF84 8030E654 0C0131EF */  jal        FuncOffroadConfigInit
    /* 38BF88 8030E658 00000000 */   nop
    /* 38BF8C 8030E65C 8E440000 */  lw         $a0, 0x0($s2)
    /* 38BF90 8030E660 0C013196 */  jal        func_8004C658
    /* 38BF94 8030E664 00000000 */   nop
    /* 38BF98 8030E668 8E640000 */  lw         $a0, 0x0($s3)
    /* 38BF9C 8030E66C 0C013196 */  jal        func_8004C658
    /* 38BFA0 8030E670 26730004 */   addiu     $s3, $s3, 0x4
  .L8030E674:
    /* 38BFA4 8030E674 26520004 */  addiu      $s2, $s2, 0x4
    /* 38BFA8 8030E678 26100001 */  addiu      $s0, $s0, 0x1
    /* 38BFAC 8030E67C 2A020004 */  slti       $v0, $s0, 0x4
    /* 38BFB0 8030E680 1440FFEE */  bnez       $v0, .L8030E63C
    /* 38BFB4 8030E684 26310004 */   addiu     $s1, $s1, 0x4
    /* 38BFB8 8030E688 00008021 */  addu       $s0, $zero, $zero
    /* 38BFBC 8030E68C 3C118009 */  lui        $s1, %hi(D_80095F9C + 0xE8)
    /* 38BFC0 8030E690 26316084 */  addiu      $s1, $s1, %lo(D_80095F9C + 0xE8)
  .L8030E694:
    /* 38BFC4 8030E694 8E240000 */  lw         $a0, 0x0($s1)
    /* 38BFC8 8030E698 26310004 */  addiu      $s1, $s1, 0x4
    /* 38BFCC 8030E69C 0C013196 */  jal        func_8004C658
    /* 38BFD0 8030E6A0 26100001 */   addiu     $s0, $s0, 0x1
    /* 38BFD4 8030E6A4 2A020020 */  slti       $v0, $s0, 0x20
    /* 38BFD8 8030E6A8 1440FFFA */  bnez       $v0, .L8030E694
    /* 38BFDC 8030E6AC 00000000 */   nop
    /* 38BFE0 8030E6B0 00008021 */  addu       $s0, $zero, $zero
    /* 38BFE4 8030E6B4 3C118009 */  lui        $s1, %hi(D_80095F9C + 0x40)
    /* 38BFE8 8030E6B8 26315FDC */  addiu      $s1, $s1, %lo(D_80095F9C + 0x40)
  .L8030E6BC:
    /* 38BFEC 8030E6BC 8E240000 */  lw         $a0, 0x0($s1)
    /* 38BFF0 8030E6C0 26310004 */  addiu      $s1, $s1, 0x4
    /* 38BFF4 8030E6C4 0C013196 */  jal        func_8004C658
    /* 38BFF8 8030E6C8 26100001 */   addiu     $s0, $s0, 0x1
    /* 38BFFC 8030E6CC 2A020006 */  slti       $v0, $s0, 0x6
    /* 38C000 8030E6D0 1440FFFA */  bnez       $v0, .L8030E6BC
    /* 38C004 8030E6D4 00000000 */   nop
    /* 38C008 8030E6D8 3C028009 */  lui        $v0, %hi(D_80095F9C + 0x38)
    /* 38C00C 8030E6DC 8C425FD4 */  lw         $v0, %lo(D_80095F9C + 0x38)($v0)
    /* 38C010 8030E6E0 3C038009 */  lui        $v1, %hi(D_80095F9C + 0x34)
    /* 38C014 8030E6E4 8C635FD0 */  lw         $v1, %lo(D_80095F9C + 0x34)($v1)
    /* 38C018 8030E6E8 8C420054 */  lw         $v0, 0x54($v0)
    /* 38C01C 8030E6EC AC620054 */  sw         $v0, 0x54($v1)
    /* 38C020 8030E6F0 3C028009 */  lui        $v0, %hi(D_80095F9C + 0x34)
    /* 38C024 8030E6F4 8C425FD0 */  lw         $v0, %lo(D_80095F9C + 0x34)($v0)
    /* 38C028 8030E6F8 AC400030 */  sw         $zero, 0x30($v0)
    /* 38C02C 8030E6FC 3C028009 */  lui        $v0, %hi(D_80095F9C + 0x34)
    /* 38C030 8030E700 8C425FD0 */  lw         $v0, %lo(D_80095F9C + 0x34)($v0)
    /* 38C034 8030E704 AC400038 */  sw         $zero, 0x38($v0)
    /* 38C038 8030E708 3C048009 */  lui        $a0, %hi(D_80095F9C + 0x38)
    /* 38C03C 8030E70C 8C845FD4 */  lw         $a0, %lo(D_80095F9C + 0x38)($a0)
    /* 38C040 8030E710 0C013196 */  jal        func_8004C658
    /* 38C044 8030E714 00000000 */   nop
    /* 38C048 8030E718 3C048009 */  lui        $a0, %hi(D_80095F9C + 0x3C)
    /* 38C04C 8030E71C 8C845FD8 */  lw         $a0, %lo(D_80095F9C + 0x3C)($a0)
    /* 38C050 8030E720 0C013196 */  jal        func_8004C658
    /* 38C054 8030E724 00000000 */   nop
    /* 38C058 8030E728 8FBF0028 */  lw         $ra, 0x28($sp)
    /* 38C05C 8030E72C 8FB50024 */  lw         $s5, 0x24($sp)
    /* 38C060 8030E730 8FB40020 */  lw         $s4, 0x20($sp)
    /* 38C064 8030E734 8FB3001C */  lw         $s3, 0x1C($sp)
    /* 38C068 8030E738 8FB20018 */  lw         $s2, 0x18($sp)
    /* 38C06C 8030E73C 8FB10014 */  lw         $s1, 0x14($sp)
    /* 38C070 8030E740 8FB00010 */  lw         $s0, 0x10($sp)
    /* 38C074 8030E744 27BD0030 */  addiu      $sp, $sp, 0x30
    /* 38C078 8030E748 03E00008 */  jr         $ra
    /* 38C07C 8030E74C 00000000 */   nop
endlabel func_8030E5F4
