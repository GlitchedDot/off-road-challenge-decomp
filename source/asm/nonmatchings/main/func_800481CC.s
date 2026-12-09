nonmatching func_800481CC, 0x18

glabel func_800481CC
    /* 48DCC 800481CC 3C038007 */  lui        $v1, %hi(D_8006DA10)
    /* 48DD0 800481D0 8C63DA10 */  lw         $v1, %lo(D_8006DA10)($v1)
    /* 48DD4 800481D4 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 48DD8 800481D8 24020002 */  addiu      $v0, $zero, 0x2
    /* 48DDC 800481DC AFBF0014 */  sw         $ra, 0x14($sp)
    /* 48DE0 800481E0 14620003 */  bne        $v1, $v0, .L800481F0
endlabel func_800481CC
