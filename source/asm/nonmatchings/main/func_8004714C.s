nonmatching func_8004714C, 0x50

glabel func_8004714C
    /* 47D4C 8004714C 3C028009 */  lui        $v0, %hi(D_80090428)
    /* 47D50 80047150 8C420428 */  lw         $v0, %lo(D_80090428)($v0)
    /* 47D54 80047154 3C038008 */  lui        $v1, %hi(D_80081834)
    /* 47D58 80047158 8C631834 */  lw         $v1, %lo(D_80081834)($v1)
    /* 47D5C 8004715C 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 47D60 80047160 AFBF0010 */  sw         $ra, 0x10($sp)
    /* 47D64 80047164 3C018013 */  lui        $at, %hi(D_8012C2D0)
    /* 47D68 80047168 AC20C2D0 */  sw         $zero, %lo(D_8012C2D0)($at)
    /* 47D6C 8004716C 2444FFF8 */  addiu      $a0, $v0, -0x8
    /* 47D70 80047170 0083102A */  slt        $v0, $a0, $v1
    /* 47D74 80047174 54400001 */  bnel       $v0, $zero, .L8004717C
    /* 47D78 80047178 00602021 */   addu      $a0, $v1, $zero
  .L8004717C:
    /* 47D7C 8004717C 3C018016 */  lui        $at, %hi(D_8015E5B8)
    /* 47D80 80047180 AC24E5B8 */  sw         $a0, %lo(D_8015E5B8)($at)
    /* 47D84 80047184 0C011BB4 */  jal        offroad_loadConfigSaveState
    /* 47D88 80047188 00000000 */   nop
    /* 47D8C 8004718C 8FBF0010 */  lw         $ra, 0x10($sp)
    /* 47D90 80047190 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 47D94 80047194 03E00008 */  jr         $ra
    /* 47D98 80047198 00000000 */   nop
endlabel func_8004714C
