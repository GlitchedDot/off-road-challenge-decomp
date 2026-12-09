nonmatching func_800041AC, 0x9C

glabel func_800041AC
    /* 4DAC 800041AC 3C068013 */  lui        $a2, %hi(gOffroadActiveList)
    /* 4DB0 800041B0 8CC6C338 */  lw         $a2, %lo(gOffroadActiveList)($a2)
    /* 4DB4 800041B4 14C00003 */  bnez       $a2, .L800041C4
    /* 4DB8 800041B8 00803821 */   addu      $a3, $a0, $zero
    /* 4DBC 800041BC 08001090 */  j          .L80004240
    /* 4DC0 800041C0 00001021 */   addu      $v0, $zero, $zero
  .L800041C4:
    /* 4DC4 800041C4 8CC40000 */  lw         $a0, 0x0($a2)
    /* 4DC8 800041C8 3C028010 */  lui        $v0, %hi(gOffroadFreeList)
    /* 4DCC 800041CC 8C425EAC */  lw         $v0, %lo(gOffroadFreeList)($v0)
    /* 4DD0 800041D0 ACC0000C */  sw         $zero, 0xC($a2)
    /* 4DD4 800041D4 ACC70004 */  sw         $a3, 0x4($a2)
    /* 4DD8 800041D8 ACC50010 */  sw         $a1, 0x10($a2)
    /* 4DDC 800041DC ACC20000 */  sw         $v0, 0x0($a2)
    /* 4DE0 800041E0 8CA20004 */  lw         $v0, 0x4($a1)
    /* 4DE4 800041E4 ACC20008 */  sw         $v0, 0x8($a2)
    /* 4DE8 800041E8 8CA20008 */  lw         $v0, 0x8($a1)
    /* 4DEC 800041EC ACE20054 */  sw         $v0, 0x54($a3)
    /* 4DF0 800041F0 8CC30008 */  lw         $v1, 0x8($a2)
    /* 4DF4 800041F4 3C018010 */  lui        $at, %hi(gOffroadFreeList)
    /* 4DF8 800041F8 AC265EAC */  sw         $a2, %lo(gOffroadFreeList)($at)
    /* 4DFC 800041FC 3C018013 */  lui        $at, %hi(gOffroadActiveList)
    /* 4E00 80004200 AC24C338 */  sw         $a0, %lo(gOffroadActiveList)($at)
    /* 4E04 80004204 3C021000 */  lui        $v0, (0x10000000 >> 16)
    /* 4E08 80004208 00621824 */  and        $v1, $v1, $v0
    /* 4E0C 8000420C 1060000B */  beqz       $v1, .L8000423C
    /* 4E10 80004210 3C036000 */   lui       $v1, (0x60000000 >> 16)
    /* 4E14 80004214 8CA20008 */  lw         $v0, 0x8($a1)
    /* 4E18 80004218 00431025 */  or         $v0, $v0, $v1
    /* 4E1C 8000421C ACE2005C */  sw         $v0, 0x5C($a3)
    /* 4E20 80004220 8CC2000C */  lw         $v0, 0xC($a2)
    /* 4E24 80004224 24420001 */  addiu      $v0, $v0, 0x1
    /* 4E28 80004228 ACC2000C */  sw         $v0, 0xC($a2)
    /* 4E2C 8000422C 8CA2000C */  lw         $v0, 0xC($a1)
    /* 4E30 80004230 ACC20008 */  sw         $v0, 0x8($a2)
    /* 4E34 80004234 8CA20010 */  lw         $v0, 0x10($a1)
    /* 4E38 80004238 ACE20054 */  sw         $v0, 0x54($a3)
  .L8000423C:
    /* 4E3C 8000423C 00C01021 */  addu       $v0, $a2, $zero
  .L80004240:
    /* 4E40 80004240 03E00008 */  jr         $ra
    /* 4E44 80004244 00000000 */   nop
endlabel func_800041AC
