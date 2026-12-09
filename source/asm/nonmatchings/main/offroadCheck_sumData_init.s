nonmatching offroadCheck_sumData_init, 0x40

glabel offroadCheck_sumData_init
    /* 42950 80041D50 8C42EC20 */  lw         $v0, -0x13E0($v0)
    /* 42954 80041D54 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 42958 80041D58 AFB00010 */  sw         $s0, 0x10($sp)
    /* 4295C 80041D5C 00808021 */  addu       $s0, $a0, $zero
    /* 42960 80041D60 2C430001 */  sltiu      $v1, $v0, 0x1
    /* 42964 80041D64 000217C2 */  srl        $v0, $v0, 31
    /* 42968 80041D68 00621825 */  or         $v1, $v1, $v0
    /* 4296C 80041D6C 14600070 */  bnez       $v1, .L80041F30
    /* 42970 80041D70 AFBF0014 */   sw        $ra, 0x14($sp)
    /* 42974 80041D74 0C00BEC4 */  jal        func_8002FB10
    /* 42978 80041D78 00002021 */   addu      $a0, $zero, $zero
    /* 4297C 80041D7C 3C028010 */  lui        $v0, %hi(D_80100130)
    /* 42980 80041D80 8C420130 */  lw         $v0, %lo(D_80100130)($v0)
    /* 42984 80041D84 3C018010 */  lui        $at, %hi(D_801033E0)
    /* 42988 80041D88 AC2033E0 */  sw         $zero, %lo(D_801033E0)($at)
    /* 4298C 80041D8C 34420004 */  ori        $v0, $v0, 0x4
endlabel offroadCheck_sumData_init
