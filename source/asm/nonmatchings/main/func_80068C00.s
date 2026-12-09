/* Handwritten function */
nonmatching func_80068C00, 0x34

glabel func_80068C00
    /* 69800 80068C00 3C013000 */  lui        $at, (0x30000000 >> 16)
    /* 69804 80068C04 01014824 */  and        $t1, $t0, $at
    /* 69808 80068C08 00094F02 */  srl        $t1, $t1, 28
    /* 6980C 80068C0C 240A0001 */  addiu      $t2, $zero, 0x1
    /* 69810 80068C10 152AFFC0 */  bne        $t1, $t2, .L80068B14
    /* 69814 80068C14 00000000 */   nop
    /* 69818 80068C18 24090001 */  addiu      $t1, $zero, 0x1
    /* 6981C 80068C1C AF490018 */  sw         $t1, 0x18($k0) /* handwritten instruction */
    /* 69820 80068C20 8F5B0118 */  lw         $k1, 0x118($k0) /* handwritten instruction */
    /* 69824 80068C24 3C012000 */  lui        $at, (0x20000000 >> 16)
    /* 69828 80068C28 0361D825 */  or         $k1, $k1, $at
    /* 6982C 80068C2C 1000FFB3 */  b          .L80068AFC
    /* 69830 80068C30 AF5B0118 */   sw        $k1, 0x118($k0) /* handwritten instruction */
endlabel func_80068C00
