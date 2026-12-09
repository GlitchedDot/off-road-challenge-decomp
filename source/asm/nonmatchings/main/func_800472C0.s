nonmatching func_800472C0, 0x68

glabel func_800472C0
    /* 47EC0 800472C0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 47EC4 800472C4 AFBF0010 */  sw         $ra, 0x10($sp)
  .L800472C8:
    /* 47EC8 800472C8 0C011CCA */  jal        func_80047328
    /* 47ECC 800472CC 00000000 */   nop
    /* 47ED0 800472D0 3C028009 */  lui        $v0, %hi(D_80090428)
    /* 47ED4 800472D4 8C420428 */  lw         $v0, %lo(D_80090428)($v0)
    /* 47ED8 800472D8 10400005 */  beqz       $v0, .L800472F0
    /* 47EDC 800472DC 00002021 */   addu      $a0, $zero, $zero
    /* 47EE0 800472E0 0C010FEF */  jal        func_80043FBC
    /* 47EE4 800472E4 24050001 */   addiu     $a1, $zero, 0x1
    /* 47EE8 800472E8 08011CB2 */  j          .L800472C8
    /* 47EEC 800472EC 00000000 */   nop
  .L800472F0:
    /* 47EF0 800472F0 3C028016 */  lui        $v0, %hi(D_8015E5B8)
    /* 47EF4 800472F4 8C42E5B8 */  lw         $v0, %lo(D_8015E5B8)($v0)
    /* 47EF8 800472F8 3C018009 */  lui        $at, %hi(D_80090428)
    /* 47EFC 800472FC AC220428 */  sw         $v0, %lo(D_80090428)($at)
    /* 47F00 80047300 0C012058 */  jal        func_80048160
    /* 47F04 80047304 00000000 */   nop
    /* 47F08 80047308 0C010FFC */  jal        OffroadHandle
    /* 47F0C 8004730C 00000000 */   nop
    /* 47F10 80047310 08011CB2 */  j          .L800472C8
    /* 47F14 80047314 00000000 */   nop
    /* 47F18 80047318 8FBF0010 */  lw         $ra, 0x10($sp)
    /* 47F1C 8004731C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 47F20 80047320 03E00008 */  jr         $ra
    /* 47F24 80047324 00000000 */   nop
endlabel func_800472C0
