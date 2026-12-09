nonmatching func_80313DCC, 0xB4

glabel func_80313DCC
    /* 3916FC 80313DCC 3C028008 */  lui        $v0, %hi(D_800827E0)
    /* 391700 80313DD0 8C4227E0 */  lw         $v0, %lo(D_800827E0)($v0)
    /* 391704 80313DD4 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 391708 80313DD8 AFB00010 */  sw         $s0, 0x10($sp)
    /* 39170C 80313DDC AFBF0014 */  sw         $ra, 0x14($sp)
    /* 391710 80313DE0 3C018010 */  lui        $at, %hi(D_8010600C)
    /* 391714 80313DE4 AC22600C */  sw         $v0, %lo(D_8010600C)($at)
    /* 391718 80313DE8 0C0C4F20 */  jal        func_80313C80
    /* 39171C 80313DEC 2410001E */   addiu     $s0, $zero, 0x1E
  .L80313DF0:
    /* 391720 80313DF0 0C005DD7 */  jal        func_8001775C
    /* 391724 80313DF4 24040002 */   addiu     $a0, $zero, 0x2
    /* 391728 80313DF8 0C0C4F2D */  jal        func_80313CB4
    /* 39172C 80313DFC 00000000 */   nop
    /* 391730 80313E00 0C011474 */  jal        func_800451D0
    /* 391734 80313E04 00002021 */   addu      $a0, $zero, $zero
    /* 391738 80313E08 0C0046F4 */  jal        InitGameConfig_v2
    /* 39173C 80313E0C 00000000 */   nop
    /* 391740 80313E10 0C0C57DC */  jal        func_80315F70
    /* 391744 80313E14 00000000 */   nop
    /* 391748 80313E18 3C028032 */  lui        $v0, %hi(D_80322C9C)
    /* 39174C 80313E1C 8C422C9C */  lw         $v0, %lo(D_80322C9C)($v0)
    /* 391750 80313E20 2442FFFF */  addiu      $v0, $v0, -0x1
    /* 391754 80313E24 3C018032 */  lui        $at, %hi(D_80322C9C)
    /* 391758 80313E28 AC222C9C */  sw         $v0, %lo(D_80322C9C)($at)
    /* 39175C 80313E2C 10400005 */  beqz       $v0, .L80313E44
    /* 391760 80313E30 00002021 */   addu      $a0, $zero, $zero
    /* 391764 80313E34 0C010FEF */  jal        func_80043FBC
    /* 391768 80313E38 24050001 */   addiu     $a1, $zero, 0x1
    /* 39176C 80313E3C 080C4F7C */  j          .L80313DF0
    /* 391770 80313E40 00000000 */   nop
  .L80313E44:
    /* 391774 80313E44 3C018032 */  lui        $at, %hi(D_80322C9C)
    /* 391778 80313E48 AC302C9C */  sw         $s0, %lo(D_80322C9C)($at)
    /* 39177C 80313E4C 3C048031 */  lui        $a0, %hi(func_80313CBC)
    /* 391780 80313E50 24843CBC */  addiu      $a0, $a0, %lo(func_80313CBC)
    /* 391784 80313E54 0C010F3C */  jal        func_80043CF0
    /* 391788 80313E58 3405C000 */   ori       $a1, $zero, 0xC000
    /* 39178C 80313E5C 0C010FFC */  jal        OffroadHandle
    /* 391790 80313E60 00000000 */   nop
    /* 391794 80313E64 080C4F7C */  j          .L80313DF0
    /* 391798 80313E68 00000000 */   nop
    /* 39179C 80313E6C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 3917A0 80313E70 8FB00010 */  lw         $s0, 0x10($sp)
    /* 3917A4 80313E74 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 3917A8 80313E78 03E00008 */  jr         $ra
    /* 3917AC 80313E7C 00000000 */   nop
endlabel func_80313DCC
