nonmatching func_80041D4C_init, 0x1B4

glabel func_80041D4C_init
    /* 42990 80041D90 3C018010 */  lui        $at, %hi(D_80100130)
    /* 42994 80041D94 AC220130 */  sw         $v0, %lo(D_80100130)($at)
    /* 42998 80041D98 12000008 */  beqz       $s0, .L80041DBC
    /* 4299C 80041D9C 00000000 */   nop
    /* 429A0 80041DA0 3C028007 */  lui        $v0, %hi(D_8006EC20)
    /* 429A4 80041DA4 8C42EC20 */  lw         $v0, %lo(D_8006EC20)($v0)
    /* 429A8 80041DA8 3C038007 */  lui        $v1, %hi(D_8006D0A0)
    /* 429AC 80041DAC 8C63D0A0 */  lw         $v1, %lo(D_8006D0A0)($v1)
    /* 429B0 80041DB0 2442FFFF */  addiu      $v0, $v0, -0x1
    /* 429B4 80041DB4 1062005E */  beq        $v1, $v0, .L80041F30
    /* 429B8 80041DB8 00000000 */   nop
  .L80041DBC:
    /* 429BC 80041DBC 3C038010 */  lui        $v1, %hi(D_80102278)
    /* 429C0 80041DC0 8C632278 */  lw         $v1, %lo(D_80102278)($v1)
    /* 429C4 80041DC4 24020001 */  addiu      $v0, $zero, 0x1
    /* 429C8 80041DC8 10620020 */  beq        $v1, $v0, .L80041E4C
    /* 429CC 80041DCC 28620002 */   slti      $v0, $v1, 0x2
    /* 429D0 80041DD0 50400005 */  beql       $v0, $zero, .L80041DE8
    /* 429D4 80041DD4 24020002 */   addiu     $v0, $zero, 0x2
    /* 429D8 80041DD8 10600009 */  beqz       $v1, .L80041E00
    /* 429DC 80041DDC 24040100 */   addiu     $a0, $zero, 0x100
    /* 429E0 80041DE0 080107CC */  j          .L80041F30
    /* 429E4 80041DE4 00000000 */   nop
  .L80041DE8:
    /* 429E8 80041DE8 10620029 */  beq        $v1, $v0, .L80041E90
    /* 429EC 80041DEC 24020003 */   addiu     $v0, $zero, 0x3
    /* 429F0 80041DF0 1062003B */  beq        $v1, $v0, .L80041EE0
    /* 429F4 80041DF4 24040100 */   addiu     $a0, $zero, 0x100
    /* 429F8 80041DF8 080107CC */  j          .L80041F30
    /* 429FC 80041DFC 00000000 */   nop
  .L80041E00:
    /* 42A00 80041E00 3C068008 */  lui        $a2, %hi(D_80087970)
    /* 42A04 80041E04 24C67970 */  addiu      $a2, $a2, %lo(D_80087970)
    /* 42A08 80041E08 0C00BF74 */  jal        func_8002FDD0
    /* 42A0C 80041E0C 240500AA */   addiu     $a1, $zero, 0xAA
    /* 42A10 80041E10 24040100 */  addiu      $a0, $zero, 0x100
    /* 42A14 80041E14 3C068008 */  lui        $a2, %hi(D_80087978)
    /* 42A18 80041E18 24C67978 */  addiu      $a2, $a2, %lo(D_80087978)
    /* 42A1C 80041E1C 24020020 */  addiu      $v0, $zero, 0x20
    /* 42A20 80041E20 3C018010 */  lui        $at, %hi(D_801033E0)
    /* 42A24 80041E24 AC2233E0 */  sw         $v0, %lo(D_801033E0)($at)
    /* 42A28 80041E28 0C00BF74 */  jal        func_8002FDD0
    /* 42A2C 80041E2C 240500C8 */   addiu     $a1, $zero, 0xC8
    /* 42A30 80041E30 24040100 */  addiu      $a0, $zero, 0x100
    /* 42A34 80041E34 3C068008 */  lui        $a2, %hi(D_80087984)
    /* 42A38 80041E38 24C67984 */  addiu      $a2, $a2, %lo(D_80087984)
    /* 42A3C 80041E3C 3C018010 */  lui        $at, %hi(D_801033E0)
    /* 42A40 80041E40 AC2033E0 */  sw         $zero, %lo(D_801033E0)($at)
    /* 42A44 80041E44 080107CA */  j          .L80041F28
    /* 42A48 80041E48 240500E6 */   addiu     $a1, $zero, 0xE6
  .L80041E4C:
    /* 42A4C 80041E4C 24040100 */  addiu      $a0, $zero, 0x100
    /* 42A50 80041E50 3C068008 */  lui        $a2, %hi(D_80087970)
    /* 42A54 80041E54 24C67970 */  addiu      $a2, $a2, %lo(D_80087970)
    /* 42A58 80041E58 0C00BF74 */  jal        func_8002FDD0
    /* 42A5C 80041E5C 240500AA */   addiu     $a1, $zero, 0xAA
    /* 42A60 80041E60 24040100 */  addiu      $a0, $zero, 0x100
    /* 42A64 80041E64 3C068008 */  lui        $a2, %hi(D_80087978)
    /* 42A68 80041E68 24C67978 */  addiu      $a2, $a2, %lo(D_80087978)
    /* 42A6C 80041E6C 3C018010 */  lui        $at, %hi(D_801033E0)
    /* 42A70 80041E70 AC2033E0 */  sw         $zero, %lo(D_801033E0)($at)
    /* 42A74 80041E74 0C00BF74 */  jal        func_8002FDD0
    /* 42A78 80041E78 240500C8 */   addiu     $a1, $zero, 0xC8
    /* 42A7C 80041E7C 24040100 */  addiu      $a0, $zero, 0x100
    /* 42A80 80041E80 3C068008 */  lui        $a2, %hi(D_80087984)
    /* 42A84 80041E84 24C67984 */  addiu      $a2, $a2, %lo(D_80087984)
    /* 42A88 80041E88 080107C7 */  j          .L80041F1C
    /* 42A8C 80041E8C 240500E6 */   addiu     $a1, $zero, 0xE6
  .L80041E90:
    /* 42A90 80041E90 24040100 */  addiu      $a0, $zero, 0x100
    /* 42A94 80041E94 3C068008 */  lui        $a2, %hi(D_8008798C)
    /* 42A98 80041E98 24C6798C */  addiu      $a2, $a2, %lo(D_8008798C)
    /* 42A9C 80041E9C 0C00BF74 */  jal        func_8002FDD0
    /* 42AA0 80041EA0 240500AA */   addiu     $a1, $zero, 0xAA
    /* 42AA4 80041EA4 24040100 */  addiu      $a0, $zero, 0x100
    /* 42AA8 80041EA8 3C068008 */  lui        $a2, %hi(D_80087994)
    /* 42AAC 80041EAC 24C67994 */  addiu      $a2, $a2, %lo(D_80087994)
    /* 42AB0 80041EB0 24020020 */  addiu      $v0, $zero, 0x20
    /* 42AB4 80041EB4 3C018010 */  lui        $at, %hi(D_801033E0)
    /* 42AB8 80041EB8 AC2233E0 */  sw         $v0, %lo(D_801033E0)($at)
    /* 42ABC 80041EBC 0C00BF74 */  jal        func_8002FDD0
    /* 42AC0 80041EC0 240500C8 */   addiu     $a1, $zero, 0xC8
    /* 42AC4 80041EC4 24040100 */  addiu      $a0, $zero, 0x100
    /* 42AC8 80041EC8 3C068008 */  lui        $a2, %hi(D_80087998)
    /* 42ACC 80041ECC 24C67998 */  addiu      $a2, $a2, %lo(D_80087998)
    /* 42AD0 80041ED0 3C018010 */  lui        $at, %hi(D_801033E0)
    /* 42AD4 80041ED4 AC2033E0 */  sw         $zero, %lo(D_801033E0)($at)
    /* 42AD8 80041ED8 080107CA */  j          .L80041F28
    /* 42ADC 80041EDC 240500E6 */   addiu     $a1, $zero, 0xE6
  .L80041EE0:
    /* 42AE0 80041EE0 3C068008 */  lui        $a2, %hi(D_8008798C)
    /* 42AE4 80041EE4 24C6798C */  addiu      $a2, $a2, %lo(D_8008798C)
    /* 42AE8 80041EE8 0C00BF74 */  jal        func_8002FDD0
    /* 42AEC 80041EEC 240500AA */   addiu     $a1, $zero, 0xAA
    /* 42AF0 80041EF0 24040100 */  addiu      $a0, $zero, 0x100
    /* 42AF4 80041EF4 3C068008 */  lui        $a2, %hi(D_80087994)
    /* 42AF8 80041EF8 24C67994 */  addiu      $a2, $a2, %lo(D_80087994)
    /* 42AFC 80041EFC 3C018010 */  lui        $at, %hi(D_801033E0)
    /* 42B00 80041F00 AC2033E0 */  sw         $zero, %lo(D_801033E0)($at)
    /* 42B04 80041F04 0C00BF74 */  jal        func_8002FDD0
    /* 42B08 80041F08 240500C8 */   addiu     $a1, $zero, 0xC8
    /* 42B0C 80041F0C 24040100 */  addiu      $a0, $zero, 0x100
    /* 42B10 80041F10 240500E6 */  addiu      $a1, $zero, 0xE6
    /* 42B14 80041F14 3C068008 */  lui        $a2, %hi(D_80087998)
    /* 42B18 80041F18 24C67998 */  addiu      $a2, $a2, %lo(D_80087998)
  .L80041F1C:
    /* 42B1C 80041F1C 24020020 */  addiu      $v0, $zero, 0x20
    /* 42B20 80041F20 3C018010 */  lui        $at, %hi(D_801033E0)
    /* 42B24 80041F24 AC2233E0 */  sw         $v0, %lo(D_801033E0)($at)
  .L80041F28:
    /* 42B28 80041F28 0C00BF74 */  jal        func_8002FDD0
    /* 42B2C 80041F2C 00000000 */   nop
  .L80041F30:
    /* 42B30 80041F30 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 42B34 80041F34 8FB00010 */  lw         $s0, 0x10($sp)
    /* 42B38 80041F38 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 42B3C 80041F3C 03E00008 */  jr         $ra
    /* 42B40 80041F40 00000000 */   nop
endlabel func_80041D4C_init
    /* 42B44 80041F44 00000000 */  nop
    /* 42B48 80041F48 00000000 */  nop
    /* 42B4C 80041F4C 00000000 */  nop
