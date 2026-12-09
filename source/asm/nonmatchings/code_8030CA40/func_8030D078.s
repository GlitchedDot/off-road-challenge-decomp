nonmatching func_8030D078, 0x480

glabel func_8030D078
    /* 38A9A8 8030D078 3C088010 */  lui        $t0, %hi(D_801001C4)
    /* 38A9AC 8030D07C 8D0801C4 */  lw         $t0, %lo(D_801001C4)($t0)
    /* 38A9B0 8030D080 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 38A9B4 8030D084 24020001 */  addiu      $v0, $zero, 0x1
    /* 38A9B8 8030D088 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 38A9BC 8030D08C 1502007A */  bne        $t0, $v0, .L8030D278
    /* 38A9C0 8030D090 AFB00018 */   sw        $s0, 0x18($sp)
    /* 38A9C4 8030D094 3C028009 */  lui        $v0, %hi(D_800949AC)
    /* 38A9C8 8030D098 8C4249AC */  lw         $v0, %lo(D_800949AC)($v0)
    /* 38A9CC 8030D09C 10400076 */  beqz       $v0, .L8030D278
    /* 38A9D0 8030D0A0 00000000 */   nop
    /* 38A9D4 8030D0A4 3C068010 */  lui        $a2, %hi(D_80103378)
    /* 38A9D8 8030D0A8 8CC63378 */  lw         $a2, %lo(D_80103378)($a2)
    /* 38A9DC 8030D0AC 3C078009 */  lui        $a3, %hi(D_80090474 + 0x4)
    /* 38A9E0 8030D0B0 8CE70478 */  lw         $a3, %lo(D_80090474 + 0x4)($a3)
    /* 38A9E4 8030D0B4 3C02800D */  lui        $v0, %hi(D_800D5310)
    /* 38A9E8 8030D0B8 8C425310 */  lw         $v0, %lo(D_800D5310)($v0)
    /* 38A9EC 8030D0BC 3C058010 */  lui        $a1, %hi(D_80102118 + 0x8)
    /* 38A9F0 8030D0C0 24A52120 */  addiu      $a1, $a1, %lo(D_80102118 + 0x8)
    /* 38A9F4 8030D0C4 000620C0 */  sll        $a0, $a2, 3
    /* 38A9F8 8030D0C8 00862021 */  addu       $a0, $a0, $a2
    /* 38A9FC 8030D0CC 00872021 */  addu       $a0, $a0, $a3
    /* 38AA00 8030D0D0 00021840 */  sll        $v1, $v0, 1
    /* 38AA04 8030D0D4 00621821 */  addu       $v1, $v1, $v0
    /* 38AA08 8030D0D8 00031180 */  sll        $v0, $v1, 6
    /* 38AA0C 8030D0DC 00431023 */  subu       $v0, $v0, $v1
    /* 38AA10 8030D0E0 00021080 */  sll        $v0, $v0, 2
    /* 38AA14 8030D0E4 3C038010 */  lui        $v1, %hi(D_80103C54)
    /* 38AA18 8030D0E8 00621821 */  addu       $v1, $v1, $v0
    /* 38AA1C 8030D0EC 8C633C54 */  lw         $v1, %lo(D_80103C54)($v1)
    /* 38AA20 8030D0F0 00042080 */  sll        $a0, $a0, 2
    /* 38AA24 8030D0F4 00852021 */  addu       $a0, $a0, $a1
    /* 38AA28 8030D0F8 00031E00 */  sll        $v1, $v1, 24
    /* 38AA2C 8030D0FC AC830000 */  sw         $v1, 0x0($a0)
    /* 38AA30 8030D100 3C028009 */  lui        $v0, %hi(D_80092944)
    /* 38AA34 8030D104 8C422944 */  lw         $v0, %lo(D_80092944)($v0)
    /* 38AA38 8030D108 00021400 */  sll        $v0, $v0, 16
    /* 38AA3C 8030D10C 00621825 */  or         $v1, $v1, $v0
    /* 38AA40 8030D110 AC830000 */  sw         $v1, 0x0($a0)
    /* 38AA44 8030D114 3C028009 */  lui        $v0, %hi(D_80092948)
    /* 38AA48 8030D118 8C422948 */  lw         $v0, %lo(D_80092948)($v0)
    /* 38AA4C 8030D11C 00021200 */  sll        $v0, $v0, 8
    /* 38AA50 8030D120 00621825 */  or         $v1, $v1, $v0
    /* 38AA54 8030D124 AC830000 */  sw         $v1, 0x0($a0)
    /* 38AA58 8030D128 3C028009 */  lui        $v0, %hi(D_8009294C)
    /* 38AA5C 8030D12C 8C42294C */  lw         $v0, %lo(D_8009294C)($v0)
    /* 38AA60 8030D130 00621825 */  or         $v1, $v1, $v0
    /* 38AA64 8030D134 00061080 */  sll        $v0, $a2, 2
    /* 38AA68 8030D138 AC830000 */  sw         $v1, 0x0($a0)
    /* 38AA6C 8030D13C 3C018007 */  lui        $at, %hi(D_8006D9C8)
    /* 38AA70 8030D140 00220821 */  addu       $at, $at, $v0
    /* 38AA74 8030D144 8C22D9C8 */  lw         $v0, %lo(D_8006D9C8)($at)
    /* 38AA78 8030D148 00031E03 */  sra        $v1, $v1, 24
    /* 38AA7C 8030D14C 0062182A */  slt        $v1, $v1, $v0
    /* 38AA80 8030D150 10600005 */  beqz       $v1, .L8030D168
    /* 38AA84 8030D154 00000000 */   nop
    /* 38AA88 8030D158 3C028009 */  lui        $v0, %hi(D_800969A0)
    /* 38AA8C 8030D15C 8C4269A0 */  lw         $v0, %lo(D_800969A0)($v0)
    /* 38AA90 8030D160 1448000E */  bne        $v0, $t0, .L8030D19C
    /* 38AA94 8030D164 24020003 */   addiu     $v0, $zero, 0x3
  .L8030D168:
    /* 38AA98 8030D168 3C028007 */  lui        $v0, %hi(D_8006EC14)
    /* 38AA9C 8030D16C 8C42EC14 */  lw         $v0, %lo(D_8006EC14)($v0)
    /* 38AAA0 8030D170 3C048032 */  lui        $a0, %hi(func_8031C454)
    /* 38AAA4 8030D174 2484C454 */  addiu      $a0, $a0, %lo(func_8031C454)
    /* 38AAA8 8030D178 3C018013 */  lui        $at, %hi(D_8012C350)
    /* 38AAAC 8030D17C AC22C350 */  sw         $v0, %lo(D_8012C350)($at)
    /* 38AAB0 8030D180 0C010F3C */  jal        func_80043CF0
    /* 38AAB4 8030D184 3405C000 */   ori       $a1, $zero, 0xC000
    /* 38AAB8 8030D188 00402021 */  addu       $a0, $v0, $zero
    /* 38AABC 8030D18C 3C028032 */  lui        $v0, %hi(D_8031F690)
    /* 38AAC0 8030D190 2442F690 */  addiu      $v0, $v0, %lo(D_8031F690)
    /* 38AAC4 8030D194 080C350F */  j          .L8030D43C
    /* 38AAC8 8030D198 AC820014 */   sw        $v0, 0x14($a0)
  .L8030D19C:
    /* 38AACC 8030D19C 14C20036 */  bne        $a2, $v0, .L8030D278
    /* 38AAD0 8030D1A0 24020005 */   addiu     $v0, $zero, 0x5
    /* 38AAD4 8030D1A4 14E20006 */  bne        $a3, $v0, .L8030D1C0
    /* 38AAD8 8030D1A8 24020008 */   addiu     $v0, $zero, 0x8
    /* 38AADC 8030D1AC 3C028007 */  lui        $v0, %hi(D_8006BFC4)
    /* 38AAE0 8030D1B0 8442BFC4 */  lh         $v0, %lo(D_8006BFC4)($v0)
    /* 38AAE4 8030D1B4 28420002 */  slti       $v0, $v0, 0x2
    /* 38AAE8 8030D1B8 14400008 */  bnez       $v0, .L8030D1DC
    /* 38AAEC 8030D1BC 24020008 */   addiu     $v0, $zero, 0x8
  .L8030D1C0:
    /* 38AAF0 8030D1C0 14E2002D */  bne        $a3, $v0, .L8030D278
    /* 38AAF4 8030D1C4 00000000 */   nop
    /* 38AAF8 8030D1C8 3C028007 */  lui        $v0, %hi(D_8006BFC4)
    /* 38AAFC 8030D1CC 8442BFC4 */  lh         $v0, %lo(D_8006BFC4)($v0)
    /* 38AB00 8030D1D0 28420002 */  slti       $v0, $v0, 0x2
    /* 38AB04 8030D1D4 14400028 */  bnez       $v0, .L8030D278
    /* 38AB08 8030D1D8 00000000 */   nop
  .L8030D1DC:
    /* 38AB0C 8030D1DC 3C038009 */  lui        $v1, %hi(D_80090474 + 0x4)
    /* 38AB10 8030D1E0 8C630478 */  lw         $v1, %lo(D_80090474 + 0x4)($v1)
    /* 38AB14 8030D1E4 24020008 */  addiu      $v0, $zero, 0x8
    /* 38AB18 8030D1E8 1462000F */  bne        $v1, $v0, .L8030D228
    /* 38AB1C 8030D1EC 00000000 */   nop
    /* 38AB20 8030D1F0 3C028007 */  lui        $v0, %hi(D_8006D008)
    /* 38AB24 8030D1F4 8C42D008 */  lw         $v0, %lo(D_8006D008)($v0)
    /* 38AB28 8030D1F8 3C040004 */  lui        $a0, (0x40000 >> 16)
    /* 38AB2C 8030D1FC 00441024 */  and        $v0, $v0, $a0
    /* 38AB30 8030D200 14400009 */  bnez       $v0, .L8030D228
    /* 38AB34 8030D204 00000000 */   nop
    /* 38AB38 8030D208 3C028007 */  lui        $v0, %hi(D_8006D008)
    /* 38AB3C 8030D20C 8C42D008 */  lw         $v0, %lo(D_8006D008)($v0)
    /* 38AB40 8030D210 24030001 */  addiu      $v1, $zero, 0x1
    /* 38AB44 8030D214 3C018007 */  lui        $at, %hi(D_8006D9E4)
    /* 38AB48 8030D218 AC23D9E4 */  sw         $v1, %lo(D_8006D9E4)($at)
    /* 38AB4C 8030D21C 00441025 */  or         $v0, $v0, $a0
    /* 38AB50 8030D220 3C018007 */  lui        $at, %hi(D_8006D008)
    /* 38AB54 8030D224 AC22D008 */  sw         $v0, %lo(D_8006D008)($at)
  .L8030D228:
    /* 38AB58 8030D228 3C028007 */  lui        $v0, %hi(D_8006EC14)
    /* 38AB5C 8030D22C 8C42EC14 */  lw         $v0, %lo(D_8006EC14)($v0)
    /* 38AB60 8030D230 3C048032 */  lui        $a0, %hi(func_8031C454)
    /* 38AB64 8030D234 2484C454 */  addiu      $a0, $a0, %lo(func_8031C454)
    /* 38AB68 8030D238 3C018013 */  lui        $at, %hi(D_8012C350)
    /* 38AB6C 8030D23C AC22C350 */  sw         $v0, %lo(D_8012C350)($at)
    /* 38AB70 8030D240 0C010F3C */  jal        func_80043CF0
    /* 38AB74 8030D244 3405C000 */   ori       $a1, $zero, 0xC000
    /* 38AB78 8030D248 3C038009 */  lui        $v1, %hi(D_80090474 + 0x4)
    /* 38AB7C 8030D24C 8C630478 */  lw         $v1, %lo(D_80090474 + 0x4)($v1)
    /* 38AB80 8030D250 00402021 */  addu       $a0, $v0, $zero
    /* 38AB84 8030D254 3C028032 */  lui        $v0, %hi(D_8031F628)
    /* 38AB88 8030D258 2442F628 */  addiu      $v0, $v0, %lo(D_8031F628)
    /* 38AB8C 8030D25C AC820014 */  sw         $v0, 0x14($a0)
    /* 38AB90 8030D260 AC800018 */  sw         $zero, 0x18($a0)
    /* 38AB94 8030D264 24630001 */  addiu      $v1, $v1, 0x1
    /* 38AB98 8030D268 3C018009 */  lui        $at, %hi(D_80090474 + 0x4)
    /* 38AB9C 8030D26C AC230478 */  sw         $v1, %lo(D_80090474 + 0x4)($at)
    /* 38ABA0 8030D270 080C3537 */  j          .L8030D4DC
    /* 38ABA4 8030D274 00000000 */   nop
  .L8030D278:
    /* 38ABA8 8030D278 3C028032 */  lui        $v0, %hi(D_80322C70)
    /* 38ABAC 8030D27C 8C422C70 */  lw         $v0, %lo(D_80322C70)($v0)
    /* 38ABB0 8030D280 14400007 */  bnez       $v0, .L8030D2A0
    /* 38ABB4 8030D284 00002821 */   addu      $a1, $zero, $zero
    /* 38ABB8 8030D288 3C048032 */  lui        $a0, %hi(D_80322B68)
    /* 38ABBC 8030D28C 24842B68 */  addiu      $a0, $a0, %lo(D_80322B68)
    /* 38ABC0 8030D290 0C01A600 */  jal        func_80069800
    /* 38ABC4 8030D294 24060010 */   addiu     $a2, $zero, 0x10
    /* 38ABC8 8030D298 0C0C3585 */  jal        func_8030D614
    /* 38ABCC 8030D29C 00000000 */   nop
  .L8030D2A0:
    /* 38ABD0 8030D2A0 3C028008 */  lui        $v0, %hi(D_80082750)
    /* 38ABD4 8030D2A4 8C422750 */  lw         $v0, %lo(D_80082750)($v0)
    /* 38ABD8 8030D2A8 14400003 */  bnez       $v0, .L8030D2B8
    /* 38ABDC 8030D2AC 00000000 */   nop
    /* 38ABE0 8030D2B0 0C0120D0 */  jal        func_80048340
    /* 38ABE4 8030D2B4 00000000 */   nop
  .L8030D2B8:
    /* 38ABE8 8030D2B8 3C038007 */  lui        $v1, %hi(D_8006D008)
    /* 38ABEC 8030D2BC 8C63D008 */  lw         $v1, %lo(D_8006D008)($v1)
    /* 38ABF0 8030D2C0 3C028009 */  lui        $v0, %hi(D_80094A70)
    /* 38ABF4 8030D2C4 24424A70 */  addiu      $v0, $v0, %lo(D_80094A70)
    /* 38ABF8 8030D2C8 3C018010 */  lui        $at, %hi(D_80100100)
    /* 38ABFC 8030D2CC AC220100 */  sw         $v0, %lo(D_80100100)($at)
    /* 38AC00 8030D2D0 2402FFFC */  addiu      $v0, $zero, -0x4
    /* 38AC04 8030D2D4 3C018007 */  lui        $at, %hi(D_8006DA14)
    /* 38AC08 8030D2D8 A420DA14 */  sh         $zero, %lo(D_8006DA14)($at)
    /* 38AC0C 8030D2DC 3C018007 */  lui        $at, %hi(D_8006D0A0)
    /* 38AC10 8030D2E0 AC20D0A0 */  sw         $zero, %lo(D_8006D0A0)($at)
    /* 38AC14 8030D2E4 3C018007 */  lui        $at, %hi(D_8006DA14)
    /* 38AC18 8030D2E8 A420DA14 */  sh         $zero, %lo(D_8006DA14)($at)
    /* 38AC1C 8030D2EC 00621824 */  and        $v1, $v1, $v0
    /* 38AC20 8030D2F0 3C018007 */  lui        $at, %hi(D_8006D008)
    /* 38AC24 8030D2F4 AC23D008 */  sw         $v1, %lo(D_8006D008)($at)
    /* 38AC28 8030D2F8 0C0C3577 */  jal        func_8030D5DC
    /* 38AC2C 8030D2FC 00000000 */   nop
    /* 38AC30 8030D300 00002021 */  addu       $a0, $zero, $zero
    /* 38AC34 8030D304 0C010FEF */  jal        func_80043FBC
    /* 38AC38 8030D308 24050001 */   addiu     $a1, $zero, 0x1
    /* 38AC3C 8030D30C 3C028008 */  lui        $v0, %hi(D_80082750)
    /* 38AC40 8030D310 8C422750 */  lw         $v0, %lo(D_80082750)($v0)
    /* 38AC44 8030D314 14400003 */  bnez       $v0, .L8030D324
    /* 38AC48 8030D318 00000000 */   nop
    /* 38AC4C 8030D31C 0C0120D2 */  jal        func_80048348
    /* 38AC50 8030D320 00000000 */   nop
  .L8030D324:
    /* 38AC54 8030D324 0C005DD7 */  jal        func_8001775C
    /* 38AC58 8030D328 24040001 */   addiu     $a0, $zero, 0x1
    /* 38AC5C 8030D32C 3C028032 */  lui        $v0, %hi(D_80322C70)
    /* 38AC60 8030D330 8C422C70 */  lw         $v0, %lo(D_80322C70)($v0)
    /* 38AC64 8030D334 000218C0 */  sll        $v1, $v0, 3
    /* 38AC68 8030D338 3C018032 */  lui        $at, %hi(D_8031E6B4)
    /* 38AC6C 8030D33C 00230821 */  addu       $at, $at, $v1
    /* 38AC70 8030D340 8C23E6B4 */  lw         $v1, %lo(D_8031E6B4)($at)
    /* 38AC74 8030D344 3C018032 */  lui        $at, %hi(D_80322BE4)
    /* 38AC78 8030D348 AC222BE4 */  sw         $v0, %lo(D_80322BE4)($at)
    /* 38AC7C 8030D34C 0060F809 */  jalr       $v1
    /* 38AC80 8030D350 00000000 */   nop
    /* 38AC84 8030D354 3C028032 */  lui        $v0, %hi(D_80322C70)
    /* 38AC88 8030D358 8C422C70 */  lw         $v0, %lo(D_80322C70)($v0)
    /* 38AC8C 8030D35C 3C108032 */  lui        $s0, %hi(D_8031E6B4)
    /* 38AC90 8030D360 2610E6B4 */  addiu      $s0, $s0, %lo(D_8031E6B4)
    /* 38AC94 8030D364 0440005D */  bltz       $v0, .L8030D4DC
    /* 38AC98 8030D368 28420010 */   slti      $v0, $v0, 0x10
    /* 38AC9C 8030D36C 10400017 */  beqz       $v0, .L8030D3CC
    /* 38ACA0 8030D370 24020001 */   addiu     $v0, $zero, 0x1
    /* 38ACA4 8030D374 0C0C35B0 */  jal        func_8030D6C0
    /* 38ACA8 8030D378 00000000 */   nop
    /* 38ACAC 8030D37C 0C0C3792 */  jal        func_8030DE48
    /* 38ACB0 8030D380 00000000 */   nop
    /* 38ACB4 8030D384 0C011474 */  jal        func_800451D0
    /* 38ACB8 8030D388 00002021 */   addu      $a0, $zero, $zero
    /* 38ACBC 8030D38C 0C0046F4 */  jal        InitGameConfig_v2
    /* 38ACC0 8030D390 00000000 */   nop
    /* 38ACC4 8030D394 3C028032 */  lui        $v0, %hi(D_80322BE4)
    /* 38ACC8 8030D398 8C422BE4 */  lw         $v0, %lo(D_80322BE4)($v0)
    /* 38ACCC 8030D39C 000210C0 */  sll        $v0, $v0, 3
    /* 38ACD0 8030D3A0 02021021 */  addu       $v0, $s0, $v0
    /* 38ACD4 8030D3A4 8C420004 */  lw         $v0, 0x4($v0)
    /* 38ACD8 8030D3A8 0040F809 */  jalr       $v0
    /* 38ACDC 8030D3AC 00000000 */   nop
    /* 38ACE0 8030D3B0 0C0C3E87 */  jal        func_8030FA1C
    /* 38ACE4 8030D3B4 00000000 */   nop
    /* 38ACE8 8030D3B8 00002021 */  addu       $a0, $zero, $zero
    /* 38ACEC 8030D3BC 0C010FEF */  jal        func_80043FBC
    /* 38ACF0 8030D3C0 24050001 */   addiu     $a1, $zero, 0x1
    /* 38ACF4 8030D3C4 080C34C9 */  j          .L8030D324
    /* 38ACF8 8030D3C8 00000000 */   nop
  .L8030D3CC:
    /* 38ACFC 8030D3CC 3C038010 */  lui        $v1, %hi(D_801001C4)
    /* 38AD00 8030D3D0 8C6301C4 */  lw         $v1, %lo(D_801001C4)($v1)
    /* 38AD04 8030D3D4 3C018007 */  lui        $at, %hi(D_8006DA14)
    /* 38AD08 8030D3D8 A420DA14 */  sh         $zero, %lo(D_8006DA14)($at)
    /* 38AD0C 8030D3DC 14620019 */  bne        $v1, $v0, .L8030D444
    /* 38AD10 8030D3E0 00000000 */   nop
    /* 38AD14 8030D3E4 3C028009 */  lui        $v0, %hi(D_80090474 + 0x4)
    /* 38AD18 8030D3E8 8C420478 */  lw         $v0, %lo(D_80090474 + 0x4)($v0)
    /* 38AD1C 8030D3EC 14400005 */  bnez       $v0, .L8030D404
    /* 38AD20 8030D3F0 00000000 */   nop
    /* 38AD24 8030D3F4 3C028010 */  lui        $v0, %hi(D_80103378)
    /* 38AD28 8030D3F8 8C423378 */  lw         $v0, %lo(D_80103378)($v0)
    /* 38AD2C 8030D3FC 10400011 */  beqz       $v0, .L8030D444
    /* 38AD30 8030D400 00000000 */   nop
  .L8030D404:
    /* 38AD34 8030D404 3C028007 */  lui        $v0, %hi(D_8006EC14)
    /* 38AD38 8030D408 8C42EC14 */  lw         $v0, %lo(D_8006EC14)($v0)
    /* 38AD3C 8030D40C 3C048032 */  lui        $a0, %hi(func_8031C454)
    /* 38AD40 8030D410 2484C454 */  addiu      $a0, $a0, %lo(func_8031C454)
    /* 38AD44 8030D414 3C018013 */  lui        $at, %hi(D_8012C218)
    /* 38AD48 8030D418 AC23C218 */  sw         $v1, %lo(D_8012C218)($at)
    /* 38AD4C 8030D41C 3C018013 */  lui        $at, %hi(D_8012C350)
    /* 38AD50 8030D420 AC22C350 */  sw         $v0, %lo(D_8012C350)($at)
    /* 38AD54 8030D424 0C010F3C */  jal        func_80043CF0
    /* 38AD58 8030D428 3405C000 */   ori       $a1, $zero, 0xC000
    /* 38AD5C 8030D42C 00402021 */  addu       $a0, $v0, $zero
    /* 38AD60 8030D430 3C028032 */  lui        $v0, %hi(D_8031F628)
    /* 38AD64 8030D434 2442F628 */  addiu      $v0, $v0, %lo(D_8031F628)
    /* 38AD68 8030D438 AC820014 */  sw         $v0, 0x14($a0)
  .L8030D43C:
    /* 38AD6C 8030D43C 080C3537 */  j          .L8030D4DC
    /* 38AD70 8030D440 AC800018 */   sw        $zero, 0x18($a0)
  .L8030D444:
    /* 38AD74 8030D444 3C038009 */  lui        $v1, %hi(D_800903BC)
    /* 38AD78 8030D448 246303BC */  addiu      $v1, $v1, %lo(D_800903BC)
    /* 38AD7C 8030D44C 8C620000 */  lw         $v0, 0x0($v1)
    /* 38AD80 8030D450 2404FFDB */  addiu      $a0, $zero, -0x25
    /* 38AD84 8030D454 00441024 */  and        $v0, $v0, $a0
    /* 38AD88 8030D458 AC620000 */  sw         $v0, 0x0($v1)
    /* 38AD8C 8030D45C 3C028009 */  lui        $v0, %hi(D_800903C0)
    /* 38AD90 8030D460 8C4203C0 */  lw         $v0, %lo(D_800903C0)($v0)
    /* 38AD94 8030D464 00441024 */  and        $v0, $v0, $a0
    /* 38AD98 8030D468 3C018009 */  lui        $at, %hi(D_800903C0)
    /* 38AD9C 8030D46C AC2203C0 */  sw         $v0, %lo(D_800903C0)($at)
    /* 38ADA0 8030D470 0C012058 */  jal        func_80048160
    /* 38ADA4 8030D474 00000000 */   nop
    /* 38ADA8 8030D478 3C048003 */  lui        $a0, %hi(func_80034A08)
    /* 38ADAC 8030D47C 24844A08 */  addiu      $a0, $a0, %lo(func_80034A08)
    /* 38ADB0 8030D480 0C010F8A */  jal        func_80043E28
    /* 38ADB4 8030D484 24051800 */   addiu     $a1, $zero, 0x1800
    /* 38ADB8 8030D488 3C038007 */  lui        $v1, %hi(D_8006DA10)
    /* 38ADBC 8030D48C 8C63DA10 */  lw         $v1, %lo(D_8006DA10)($v1)
    /* 38ADC0 8030D490 24020001 */  addiu      $v0, $zero, 0x1
    /* 38ADC4 8030D494 3C018010 */  lui        $at, %hi(gOffroadChecksumFlag)
    /* 38ADC8 8030D498 AC2267A4 */  sw         $v0, %lo(gOffroadChecksumFlag)($at)
    /* 38ADCC 8030D49C 14620005 */  bne        $v1, $v0, .L8030D4B4
    /* 38ADD0 8030D4A0 00000000 */   nop
    /* 38ADD4 8030D4A4 3C028007 */  lui        $v0, %hi(D_8006EC10)
    /* 38ADD8 8030D4A8 8C42EC10 */  lw         $v0, %lo(D_8006EC10)($v0)
    /* 38ADDC 8030D4AC 080C352F */  j          .L8030D4BC
    /* 38ADE0 8030D4B0 00000000 */   nop
  .L8030D4B4:
    /* 38ADE4 8030D4B4 3C028004 */  lui        $v0, %hi(func_800416F8)
    /* 38ADE8 8030D4B8 244216F8 */  addiu      $v0, $v0, %lo(func_800416F8)
  .L8030D4BC:
    /* 38ADEC 8030D4BC 3C018013 */  lui        $at, %hi(D_8012C350)
    /* 38ADF0 8030D4C0 AC22C350 */  sw         $v0, %lo(D_8012C350)($at)
    /* 38ADF4 8030D4C4 24020003 */  addiu      $v0, $zero, 0x3
    /* 38ADF8 8030D4C8 3C018010 */  lui        $at, %hi(D_80102210)
    /* 38ADFC 8030D4CC AC222210 */  sw         $v0, %lo(D_80102210)($at)
    /* 38AE00 8030D4D0 3404C000 */  ori        $a0, $zero, 0xC000
    /* 38AE04 8030D4D4 0C01103A */  jal        func_800440E8
    /* 38AE08 8030D4D8 3405C000 */   ori       $a1, $zero, 0xC000
  .L8030D4DC:
    /* 38AE0C 8030D4DC 0C010FFC */  jal        OffroadHandle
    /* 38AE10 8030D4E0 00000000 */   nop
    /* 38AE14 8030D4E4 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 38AE18 8030D4E8 8FB00018 */  lw         $s0, 0x18($sp)
    /* 38AE1C 8030D4EC 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 38AE20 8030D4F0 03E00008 */  jr         $ra
    /* 38AE24 8030D4F4 00000000 */   nop
endlabel func_8030D078
