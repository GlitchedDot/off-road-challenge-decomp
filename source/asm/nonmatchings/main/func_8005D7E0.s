nonmatching func_8005D7E0, 0x98

glabel func_8005D7E0
    /* 5E3E0 8005D7E0 3C028008 */  lui        $v0, %hi(D_80084D10)
    /* 5E3E4 8005D7E4 90424D10 */  lbu        $v0, %lo(D_80084D10)($v0)
    /* 5E3E8 8005D7E8 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 5E3EC 8005D7EC AFB10014 */  sw         $s1, 0x14($sp)
    /* 5E3F0 8005D7F0 00A08821 */  addu       $s1, $a1, $zero
    /* 5E3F4 8005D7F4 AFB00010 */  sw         $s0, 0x10($sp)
    /* 5E3F8 8005D7F8 00808021 */  addu       $s0, $a0, $zero
    /* 5E3FC 8005D7FC 10400002 */  beqz       $v0, .L8005D808
    /* 5E400 8005D800 AFBF0018 */   sw        $ra, 0x18($sp)
    /* 5E404 8005D804 2610E000 */  addiu      $s0, $s0, -0x2000
  .L8005D808:
    /* 5E408 8005D808 00911021 */  addu       $v0, $a0, $s1
    /* 5E40C 8005D80C 30423FFF */  andi       $v0, $v0, 0x3FFF
    /* 5E410 8005D810 24032000 */  addiu      $v1, $zero, 0x2000
    /* 5E414 8005D814 14430004 */  bne        $v0, $v1, .L8005D828
    /* 5E418 8005D818 24020001 */   addiu     $v0, $zero, 0x1
    /* 5E41C 8005D81C 3C018008 */  lui        $at, %hi(D_80084D10)
    /* 5E420 8005D820 0801760C */  j          .L8005D830
    /* 5E424 8005D824 A0224D10 */   sb        $v0, %lo(D_80084D10)($at)
  .L8005D828:
    /* 5E428 8005D828 3C018008 */  lui        $at, %hi(D_80084D10)
    /* 5E42C 8005D82C A0204D10 */  sb         $zero, %lo(D_80084D10)($at)
  .L8005D830:
    /* 5E430 8005D830 0C019838 */  jal        CheckGlobalValue
    /* 5E434 8005D834 00000000 */   nop
    /* 5E438 8005D838 1440000A */  bnez       $v0, .L8005D864
    /* 5E43C 8005D83C 2402FFFF */   addiu     $v0, $zero, -0x1
    /* 5E440 8005D840 0C018B44 */  jal        func_80062D10
    /* 5E444 8005D844 02002021 */   addu      $a0, $s0, $zero
    /* 5E448 8005D848 3C05A450 */  lui        $a1, (0xA4500004 >> 16)
    /* 5E44C 8005D84C 34A50004 */  ori        $a1, $a1, (0xA4500004 & 0xFFFF)
    /* 5E450 8005D850 00402021 */  addu       $a0, $v0, $zero
    /* 5E454 8005D854 00001021 */  addu       $v0, $zero, $zero
    /* 5E458 8005D858 3C03A450 */  lui        $v1, %hi(D_A4500000)
    /* 5E45C 8005D85C AC640000 */  sw         $a0, %lo(D_A4500000)($v1)
    /* 5E460 8005D860 ACB10000 */  sw         $s1, 0x0($a1)
  .L8005D864:
    /* 5E464 8005D864 8FBF0018 */  lw         $ra, 0x18($sp)
    /* 5E468 8005D868 8FB10014 */  lw         $s1, 0x14($sp)
    /* 5E46C 8005D86C 8FB00010 */  lw         $s0, 0x10($sp)
    /* 5E470 8005D870 03E00008 */  jr         $ra
    /* 5E474 8005D874 27BD0020 */   addiu     $sp, $sp, 0x20
endlabel func_8005D7E0
    /* 5E478 8005D878 00000000 */  nop
    /* 5E47C 8005D87C 00000000 */  nop
