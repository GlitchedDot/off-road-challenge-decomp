nonmatching func_80035F70, 0x18

glabel func_80035F70
    /* 36B70 80035F70 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 36B74 80035F74 3C048003 */  lui        $a0, %hi(func_80032630)
    /* 36B78 80035F78 24842630 */  addiu      $a0, $a0, %lo(func_80032630)
    /* 36B7C 80035F7C 3C028007 */  lui        $v0, %hi(D_8006EC14)
    /* 36B80 80035F80 8C42EC14 */  lw         $v0, %lo(D_8006EC14)($v0)
    /* 36B84 80035F84 24030004 */  addiu      $v1, $zero, 0x4
endlabel func_80035F70
