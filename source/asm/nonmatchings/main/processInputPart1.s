nonmatching processInputPart1, 0xF8

glabel processInputPart1
    /* 59800 80058C00 00603825 */  or         $a3, $v1, $zero
    /* 59804 80058C04 8C46000C */  lw         $a2, 0xC($v0)
    /* 59808 80058C08 3C018009 */  lui        $at, %hi(D_8008DB78)
    /* 5980C 80058C0C 2463FFFF */  addiu      $v1, $v1, -0x1
    /* 59810 80058C10 0003C400 */  sll        $t8, $v1, 16
    /* 59814 80058C14 AC22DB78 */  sw         $v0, %lo(D_8008DB78)($at)
    /* 59818 80058C18 3C018009 */  lui        $at, %hi(D_8008DB6C)
    /* 5981C 80058C1C 00181C03 */  sra        $v1, $t8, 16
    /* 59820 80058C20 A423DB6C */  sh         $v1, %lo(D_8008DB6C)($at)
    /* 59824 80058C24 3C018009 */  lui        $at, %hi(D_8008DB6E)
    /* 59828 80058C28 A025DB6E */  sb         $a1, %lo(D_8008DB6E)($at)
    /* 5982C 80058C2C 3C018009 */  lui        $at, %hi(D_8008DB70)
    /* 59830 80058C30 10E0002F */  beqz       $a3, .L80058CF0
    /* 59834 80058C34 AC26DB70 */   sw        $a2, %lo(D_8008DB70)($at)
    /* 59838 80058C38 3C0A8008 */  lui        $t2, %hi(D_80084C78)
    /* 5983C 80058C3C 254A4C78 */  addiu      $t2, $t2, %lo(D_80084C78)
    /* 59840 80058C40 24090050 */  addiu      $t1, $zero, 0x50
    /* 59844 80058C44 240800FF */  addiu      $t0, $zero, 0xFF
  .L80058C48:
    /* 59848 80058C48 90C20000 */  lbu        $v0, 0x0($a2)
    /* 5984C 80058C4C 00603825 */  or         $a3, $v1, $zero
    /* 59850 80058C50 1102001B */  beq        $t0, $v0, .L80058CC0
    /* 59854 80058C54 00000000 */   nop
    /* 59858 80058C58 00490019 */  multu      $v0, $t1
    /* 5985C 80058C5C 8D4D0000 */  lw         $t5, 0x0($t2)
    /* 59860 80058C60 24A5FFFF */  addiu      $a1, $a1, -0x1
    /* 59864 80058C64 3C018009 */  lui        $at, %hi(D_8008DB74)
    /* 59868 80058C68 00005812 */  mflo       $t3
    /* 5986C 80058C6C 016D2021 */  addu       $a0, $t3, $t5
    /* 59870 80058C70 8C8C0040 */  lw         $t4, 0x40($a0)
    /* 59874 80058C74 908B0000 */  lbu        $t3, 0x0($a0)
    /* 59878 80058C78 258EFFFC */  addiu      $t6, $t4, -0x4
    /* 5987C 80058C7C AC8E0040 */  sw         $t6, 0x40($a0)
    /* 59880 80058C80 8DD80000 */  lw         $t8, 0x0($t6)
    /* 59884 80058C84 356D0002 */  ori        $t5, $t3, 0x2
    /* 59888 80058C88 AC800008 */  sw         $zero, 0x8($a0)
    /* 5988C 80058C8C A08D0000 */  sb         $t5, 0x0($a0)
    /* 59890 80058C90 30AC00FF */  andi       $t4, $a1, 0xFF
    /* 59894 80058C94 AC980034 */  sw         $t8, 0x34($a0)
    /* 59898 80058C98 AC24DB74 */  sw         $a0, %lo(D_8008DB74)($at)
    /* 5989C 80058C9C 15800008 */  bnez       $t4, .L80058CC0
    /* 598A0 80058CA0 01802825 */   or        $a1, $t4, $zero
    /* 598A4 80058CA4 3C018009 */  lui        $at, %hi(D_8008DB70)
    /* 598A8 80058CA8 AC26DB70 */  sw         $a2, %lo(D_8008DB70)($at)
    /* 598AC 80058CAC 3C018009 */  lui        $at, %hi(D_8008DB6E)
    /* 598B0 80058CB0 A02CDB6E */  sb         $t4, %lo(D_8008DB6E)($at)
    /* 598B4 80058CB4 3C018009 */  lui        $at, %hi(D_8008DB6C)
    /* 598B8 80058CB8 03E00008 */  jr         $ra
    /* 598BC 80058CBC A423DB6C */   sh        $v1, %lo(D_8008DB6C)($at)
  .L80058CC0:
    /* 598C0 80058CC0 2463FFFF */  addiu      $v1, $v1, -0x1
    /* 598C4 80058CC4 00037400 */  sll        $t6, $v1, 16
    /* 598C8 80058CC8 000E7C03 */  sra        $t7, $t6, 16
    /* 598CC 80058CCC 01E01825 */  or         $v1, $t7, $zero
    /* 598D0 80058CD0 14E0FFDD */  bnez       $a3, .L80058C48
    /* 598D4 80058CD4 24C60001 */   addiu     $a2, $a2, 0x1
    /* 598D8 80058CD8 3C018009 */  lui        $at, %hi(D_8008DB70)
    /* 598DC 80058CDC AC26DB70 */  sw         $a2, %lo(D_8008DB70)($at)
    /* 598E0 80058CE0 3C018009 */  lui        $at, %hi(D_8008DB6E)
    /* 598E4 80058CE4 A025DB6E */  sb         $a1, %lo(D_8008DB6E)($at)
    /* 598E8 80058CE8 3C018009 */  lui        $at, %hi(D_8008DB6C)
    /* 598EC 80058CEC A42FDB6C */  sh         $t7, %lo(D_8008DB6C)($at)
  .L80058CF0:
    /* 598F0 80058CF0 03E00008 */  jr         $ra
    /* 598F4 80058CF4 00000000 */   nop
endlabel processInputPart1
