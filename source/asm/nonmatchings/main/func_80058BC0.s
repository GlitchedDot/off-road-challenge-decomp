nonmatching func_80058BC0, 0x40

glabel func_80058BC0
    /* 597C0 80058BC0 908E0002 */  lbu        $t6, 0x2($a0)
    /* 597C4 80058BC4 3C188008 */  lui        $t8, %hi(D_80084C7C)
    /* 597C8 80058BC8 3C198008 */  lui        $t9, %hi(D_80084C80)
    /* 597CC 80058BCC 000E7880 */  sll        $t7, $t6, 2
    /* 597D0 80058BD0 8F184C7C */  lw         $t8, %lo(D_80084C7C)($t8)
    /* 597D4 80058BD4 8F394C80 */  lw         $t9, %lo(D_80084C80)($t9)
    /* 597D8 80058BD8 01EE7823 */  subu       $t7, $t7, $t6
    /* 597DC 80058BDC 000F78C0 */  sll        $t7, $t7, 3
    /* 597E0 80058BE0 8F2B000C */  lw         $t3, 0xC($t9)
    /* 597E4 80058BE4 01F81021 */  addu       $v0, $t7, $t8
    /* 597E8 80058BE8 844D0002 */  lh         $t5, 0x2($v0)
    /* 597EC 80058BEC 8D6C0020 */  lw         $t4, 0x20($t3)
    /* 597F0 80058BF0 000D7100 */  sll        $t6, $t5, 4
    /* 597F4 80058BF4 018E7821 */  addu       $t7, $t4, $t6
    /* 597F8 80058BF8 85E30000 */  lh         $v1, 0x0($t7)
    /* 597FC 80058BFC 90450004 */  lbu        $a1, 0x4($v0)
endlabel func_80058BC0
