nonmatching func_80316080_check, 0x48

glabel func_80316080_check
    /* 3939B0 80316080 24843DCC */  addiu      $a0, $a0, 0x3DCC
    /* 3939B4 80316084 0C010F3C */  jal        func_80043CF0
    /* 3939B8 80316088 3405C000 */   ori       $a1, $zero, 0xC000
    /* 3939BC 8031608C 8E020000 */  lw         $v0, 0x0($s0)
    /* 3939C0 80316090 3042C083 */  andi       $v0, $v0, 0xC083
    /* 3939C4 80316094 AE020000 */  sw         $v0, 0x0($s0)
    /* 3939C8 80316098 8E020004 */  lw         $v0, 0x4($s0)
    /* 3939CC 8031609C 3042C083 */  andi       $v0, $v0, 0xC083
    /* 3939D0 803160A0 AE020004 */  sw         $v0, 0x4($s0)
    /* 3939D4 803160A4 0C010FFC */  jal        OffroadHandle
    /* 3939D8 803160A8 00000000 */   nop
  .L803160AC:
    /* 3939DC 803160AC 0C0C56C7 */  jal        func_80315B1C
    /* 3939E0 803160B0 00000000 */   nop
    /* 3939E4 803160B4 00002021 */  addu       $a0, $zero, $zero
    /* 3939E8 803160B8 0C010FEF */  jal        func_80043FBC
    /* 3939EC 803160BC 24050001 */   addiu     $a1, $zero, 0x1
    /* 3939F0 803160C0 080C581B */  j          func_8031606C_check
    /* 3939F4 803160C4 00000000 */   nop
endlabel func_80316080_check
