nonmatching ProcessOffroadChecksumData, 0x58

glabel ProcessOffroadChecksumData
    /* 3923CC 80314A9C 0082A823 */  subu       $s5, $a0, $v0
    /* 3923D0 80314AA0 02A02021 */  addu       $a0, $s5, $zero
    /* 3923D4 80314AA4 3C058009 */  lui        $a1, %hi(D_80097184 + 0x4)
    /* 3923D8 80314AA8 24A57188 */  addiu      $a1, $a1, %lo(D_80097184 + 0x4)
    /* 3923DC 80314AAC 080C52B1 */  j          .L80314AC4
    /* 3923E0 80314AB0 00003021 */   addu      $a2, $zero, $zero
  .L80314AB4:
    /* 3923E4 80314AB4 02A02021 */  addu       $a0, $s5, $zero
    /* 3923E8 80314AB8 3C058009 */  lui        $a1, %hi(D_80097184 + 0x4)
    /* 3923EC 80314ABC 24A57188 */  addiu      $a1, $a1, %lo(D_80097184 + 0x4)
    /* 3923F0 80314AC0 24060001 */  addiu      $a2, $zero, 0x1
  .L80314AC4:
    /* 3923F4 80314AC4 0C0C5053 */  jal        func_8031414C
    /* 3923F8 80314AC8 00000000 */   nop
    /* 3923FC 80314ACC 8FBF0040 */  lw         $ra, 0x40($sp)
    /* 392400 80314AD0 8FB5003C */  lw         $s5, 0x3C($sp)
    /* 392404 80314AD4 8FB40038 */  lw         $s4, 0x38($sp)
    /* 392408 80314AD8 8FB30034 */  lw         $s3, 0x34($sp)
    /* 39240C 80314ADC 8FB20030 */  lw         $s2, 0x30($sp)
    /* 392410 80314AE0 8FB1002C */  lw         $s1, 0x2C($sp)
    /* 392414 80314AE4 8FB00028 */  lw         $s0, 0x28($sp)
    /* 392418 80314AE8 27BD0048 */  addiu      $sp, $sp, 0x48
    /* 39241C 80314AEC 03E00008 */  jr         $ra
    /* 392420 80314AF0 00000000 */   nop
endlabel ProcessOffroadChecksumData
