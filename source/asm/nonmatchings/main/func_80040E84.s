nonmatching func_80040E84, 0x138

glabel func_80040E84
    /* 41A84 80040E84 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 41A88 80040E88 38830001 */  xori       $v1, $a0, 0x1
    /* 41A8C 80040E8C 2C630001 */  sltiu      $v1, $v1, 0x1
    /* 41A90 80040E90 38820005 */  xori       $v0, $a0, 0x5
    /* 41A94 80040E94 2C420001 */  sltiu      $v0, $v0, 0x1
    /* 41A98 80040E98 00621825 */  or         $v1, $v1, $v0
    /* 41A9C 80040E9C 14600004 */  bnez       $v1, .L80040EB0
    /* 41AA0 80040EA0 AFBF0010 */   sw        $ra, 0x10($sp)
    /* 41AA4 80040EA4 24020008 */  addiu      $v0, $zero, 0x8
    /* 41AA8 80040EA8 14820009 */  bne        $a0, $v0, .L80040ED0
    /* 41AAC 80040EAC 38830003 */   xori      $v1, $a0, 0x3
  .L80040EB0:
    /* 41AB0 80040EB0 3C018009 */  lui        $at, %hi(D_800963E4)
    /* 41AB4 80040EB4 AC2063E4 */  sw         $zero, %lo(D_800963E4)($at)
    /* 41AB8 80040EB8 3C018009 */  lui        $at, %hi(D_800963F4)
    /* 41ABC 80040EBC AC2063F4 */  sw         $zero, %lo(D_800963F4)($at)
    /* 41AC0 80040EC0 3C018009 */  lui        $at, %hi(D_80096400)
    /* 41AC4 80040EC4 AC206400 */  sw         $zero, %lo(D_80096400)($at)
    /* 41AC8 80040EC8 080103E2 */  j          .L80040F88
    /* 41ACC 80040ECC 00041880 */   sll       $v1, $a0, 2
  .L80040ED0:
    /* 41AD0 80040ED0 2C630001 */  sltiu      $v1, $v1, 0x1
    /* 41AD4 80040ED4 38820007 */  xori       $v0, $a0, 0x7
    /* 41AD8 80040ED8 2C420001 */  sltiu      $v0, $v0, 0x1
    /* 41ADC 80040EDC 00621825 */  or         $v1, $v1, $v0
    /* 41AE0 80040EE0 14600003 */  bnez       $v1, .L80040EF0
    /* 41AE4 80040EE4 24020009 */   addiu     $v0, $zero, 0x9
    /* 41AE8 80040EE8 14820009 */  bne        $a0, $v0, .L80040F10
    /* 41AEC 80040EEC 38830002 */   xori      $v1, $a0, 0x2
  .L80040EF0:
    /* 41AF0 80040EF0 3C018009 */  lui        $at, %hi(D_800963EC)
    /* 41AF4 80040EF4 AC2063EC */  sw         $zero, %lo(D_800963EC)($at)
    /* 41AF8 80040EF8 3C018009 */  lui        $at, %hi(D_800963FC)
    /* 41AFC 80040EFC AC2063FC */  sw         $zero, %lo(D_800963FC)($at)
    /* 41B00 80040F00 3C018009 */  lui        $at, %hi(D_80096404)
    /* 41B04 80040F04 AC206404 */  sw         $zero, %lo(D_80096404)($at)
    /* 41B08 80040F08 080103E2 */  j          .L80040F88
    /* 41B0C 80040F0C 00041880 */   sll       $v1, $a0, 2
  .L80040F10:
    /* 41B10 80040F10 2C630001 */  sltiu      $v1, $v1, 0x1
    /* 41B14 80040F14 38820006 */  xori       $v0, $a0, 0x6
    /* 41B18 80040F18 2C420001 */  sltiu      $v0, $v0, 0x1
    /* 41B1C 80040F1C 00621825 */  or         $v1, $v1, $v0
    /* 41B20 80040F20 14600003 */  bnez       $v1, .L80040F30
    /* 41B24 80040F24 2402000A */   addiu     $v0, $zero, 0xA
    /* 41B28 80040F28 14820009 */  bne        $a0, $v0, .L80040F50
    /* 41B2C 80040F2C 2C830001 */   sltiu     $v1, $a0, 0x1
  .L80040F30:
    /* 41B30 80040F30 3C018009 */  lui        $at, %hi(D_800963E8)
    /* 41B34 80040F34 AC2063E8 */  sw         $zero, %lo(D_800963E8)($at)
    /* 41B38 80040F38 3C018009 */  lui        $at, %hi(D_800963F8)
    /* 41B3C 80040F3C AC2063F8 */  sw         $zero, %lo(D_800963F8)($at)
    /* 41B40 80040F40 3C018009 */  lui        $at, %hi(D_80096408)
    /* 41B44 80040F44 AC206408 */  sw         $zero, %lo(D_80096408)($at)
    /* 41B48 80040F48 080103E2 */  j          .L80040F88
    /* 41B4C 80040F4C 00041880 */   sll       $v1, $a0, 2
  .L80040F50:
    /* 41B50 80040F50 38820004 */  xori       $v0, $a0, 0x4
    /* 41B54 80040F54 2C420001 */  sltiu      $v0, $v0, 0x1
    /* 41B58 80040F58 00621825 */  or         $v1, $v1, $v0
    /* 41B5C 80040F5C 14600003 */  bnez       $v1, .L80040F6C
    /* 41B60 80040F60 2402000B */   addiu     $v0, $zero, 0xB
    /* 41B64 80040F64 14820008 */  bne        $a0, $v0, .L80040F88
    /* 41B68 80040F68 00041880 */   sll       $v1, $a0, 2
  .L80040F6C:
    /* 41B6C 80040F6C 3C018009 */  lui        $at, %hi(D_800963E0)
    /* 41B70 80040F70 AC2063E0 */  sw         $zero, %lo(D_800963E0)($at)
    /* 41B74 80040F74 3C018009 */  lui        $at, %hi(D_800963F0)
    /* 41B78 80040F78 AC2063F0 */  sw         $zero, %lo(D_800963F0)($at)
    /* 41B7C 80040F7C 3C018009 */  lui        $at, %hi(offroadDataArray_0x8009640C)
    /* 41B80 80040F80 AC20640C */  sw         $zero, %lo(offroadDataArray_0x8009640C)($at)
    /* 41B84 80040F84 00041880 */  sll        $v1, $a0, 2
  .L80040F88:
    /* 41B88 80040F88 3C048007 */  lui        $a0, %hi(D_8006EBE0)
    /* 41B8C 80040F8C 00832021 */  addu       $a0, $a0, $v1
    /* 41B90 80040F90 8C84EBE0 */  lw         $a0, %lo(D_8006EBE0)($a0)
    /* 41B94 80040F94 24020001 */  addiu      $v0, $zero, 0x1
    /* 41B98 80040F98 3C018009 */  lui        $at, %hi(D_800963E0)
    /* 41B9C 80040F9C 00230821 */  addu       $at, $at, $v1
    /* 41BA0 80040FA0 AC2263E0 */  sw         $v0, %lo(D_800963E0)($at)
    /* 41BA4 80040FA4 0C0137FA */  jal        func_8004DFE8
    /* 41BA8 80040FA8 00002821 */   addu      $a1, $zero, $zero
    /* 41BAC 80040FAC 8FBF0010 */  lw         $ra, 0x10($sp)
    /* 41BB0 80040FB0 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 41BB4 80040FB4 03E00008 */  jr         $ra
    /* 41BB8 80040FB8 00000000 */   nop
endlabel func_80040E84
