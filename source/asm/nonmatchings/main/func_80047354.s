nonmatching func_80047354, 0x70

glabel func_80047354
    /* 47F54 80047354 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 47F58 80047358 AFBF0010 */  sw         $ra, 0x10($sp)
  .L8004735C:
    /* 47F5C 8004735C 3C048009 */  lui        $a0, %hi(D_80090428)
    /* 47F60 80047360 8C840428 */  lw         $a0, %lo(D_80090428)($a0)
    /* 47F64 80047364 0C011BB4 */  jal        offroad_loadConfigSaveState
    /* 47F68 80047368 24840001 */   addiu     $a0, $a0, 0x1
    /* 47F6C 8004736C 3C028009 */  lui        $v0, %hi(D_80090428)
    /* 47F70 80047370 8C420428 */  lw         $v0, %lo(D_80090428)($v0)
    /* 47F74 80047374 3C048016 */  lui        $a0, %hi(D_8015E5B8)
    /* 47F78 80047378 8C84E5B8 */  lw         $a0, %lo(D_8015E5B8)($a0)
    /* 47F7C 8004737C 0044102A */  slt        $v0, $v0, $a0
    /* 47F80 80047380 10400006 */  beqz       $v0, .L8004739C
    /* 47F84 80047384 00000000 */   nop
    /* 47F88 80047388 00002021 */  addu       $a0, $zero, $zero
    /* 47F8C 8004738C 0C010FEF */  jal        func_80043FBC
    /* 47F90 80047390 24050001 */   addiu     $a1, $zero, 0x1
    /* 47F94 80047394 08011CD7 */  j          .L8004735C
    /* 47F98 80047398 00000000 */   nop
  .L8004739C:
    /* 47F9C 8004739C 0C011BB4 */  jal        offroad_loadConfigSaveState
    /* 47FA0 800473A0 00000000 */   nop
    /* 47FA4 800473A4 0C010FFC */  jal        OffroadHandle
    /* 47FA8 800473A8 00000000 */   nop
    /* 47FAC 800473AC 08011CD7 */  j          .L8004735C
    /* 47FB0 800473B0 00000000 */   nop
    /* 47FB4 800473B4 8FBF0010 */  lw         $ra, 0x10($sp)
    /* 47FB8 800473B8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 47FBC 800473BC 03E00008 */  jr         $ra
    /* 47FC0 800473C0 00000000 */   nop
endlabel func_80047354
