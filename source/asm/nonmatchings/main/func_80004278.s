nonmatching func_80004278, 0x6C

glabel func_80004278
    /* 4E78 80004278 3C038010 */  lui        $v1, %hi(gOffroadFreeList)
    /* 4E7C 8000427C 8C635EAC */  lw         $v1, %lo(gOffroadFreeList)($v1)
    /* 4E80 80004280 10600016 */  beqz       $v1, .L800042DC
    /* 4E84 80004284 00002821 */   addu      $a1, $zero, $zero
  .L80004288:
    /* 4E88 80004288 8C620004 */  lw         $v0, 0x4($v1)
    /* 4E8C 8000428C 54440010 */  bnel       $v0, $a0, .L800042D0
    /* 4E90 80004290 00602821 */   addu      $a1, $v1, $zero
    /* 4E94 80004294 14A00006 */  bnez       $a1, .L800042B0
    /* 4E98 80004298 00000000 */   nop
    /* 4E9C 8000429C 8C620000 */  lw         $v0, 0x0($v1)
    /* 4EA0 800042A0 3C018010 */  lui        $at, %hi(gOffroadFreeList)
    /* 4EA4 800042A4 AC225EAC */  sw         $v0, %lo(gOffroadFreeList)($at)
    /* 4EA8 800042A8 080010AE */  j          .L800042B8
    /* 4EAC 800042AC 00000000 */   nop
  .L800042B0:
    /* 4EB0 800042B0 8C620000 */  lw         $v0, 0x0($v1)
    /* 4EB4 800042B4 ACA20000 */  sw         $v0, 0x0($a1)
  .L800042B8:
    /* 4EB8 800042B8 3C028013 */  lui        $v0, %hi(gOffroadActiveList)
    /* 4EBC 800042BC 8C42C338 */  lw         $v0, %lo(gOffroadActiveList)($v0)
    /* 4EC0 800042C0 3C018013 */  lui        $at, %hi(gOffroadActiveList)
    /* 4EC4 800042C4 AC23C338 */  sw         $v1, %lo(gOffroadActiveList)($at)
    /* 4EC8 800042C8 080010B7 */  j          .L800042DC
    /* 4ECC 800042CC AC620000 */   sw        $v0, 0x0($v1)
  .L800042D0:
    /* 4ED0 800042D0 8C630000 */  lw         $v1, 0x0($v1)
    /* 4ED4 800042D4 1460FFEC */  bnez       $v1, .L80004288
    /* 4ED8 800042D8 00000000 */   nop
  .L800042DC:
    /* 4EDC 800042DC 03E00008 */  jr         $ra
    /* 4EE0 800042E0 00601021 */   addu      $v0, $v1, $zero
endlabel func_80004278
