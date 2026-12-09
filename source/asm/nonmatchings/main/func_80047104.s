nonmatching func_80047104, 0x48

glabel func_80047104
    /* 47D04 80047104 3C028009 */  lui        $v0, %hi(D_80090428)
    /* 47D08 80047108 8C420428 */  lw         $v0, %lo(D_80090428)($v0)
    /* 47D0C 8004710C 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 47D10 80047110 AFBF0010 */  sw         $ra, 0x10($sp)
    /* 47D14 80047114 3C018013 */  lui        $at, %hi(D_8012C2D0)
    /* 47D18 80047118 AC20C2D0 */  sw         $zero, %lo(D_8012C2D0)($at)
    /* 47D1C 8004711C 24440008 */  addiu      $a0, $v0, 0x8
    /* 47D20 80047120 28820100 */  slti       $v0, $a0, 0x100
    /* 47D24 80047124 50400001 */  beql       $v0, $zero, .L8004712C
    /* 47D28 80047128 240400FF */   addiu     $a0, $zero, 0xFF
  .L8004712C:
    /* 47D2C 8004712C 3C018016 */  lui        $at, %hi(D_8015E5B8)
    /* 47D30 80047130 AC24E5B8 */  sw         $a0, %lo(D_8015E5B8)($at)
    /* 47D34 80047134 0C011BB4 */  jal        offroad_loadConfigSaveState
    /* 47D38 80047138 00000000 */   nop
    /* 47D3C 8004713C 8FBF0010 */  lw         $ra, 0x10($sp)
    /* 47D40 80047140 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 47D44 80047144 03E00008 */  jr         $ra
    /* 47D48 80047148 00000000 */   nop
endlabel func_80047104
