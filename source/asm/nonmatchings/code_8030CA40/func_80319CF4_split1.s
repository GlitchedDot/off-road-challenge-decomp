nonmatching func_80319CF4_split1, 0x24

glabel func_80319CF4_split1
    /* 397650 80319D20 A022333C */  sb         $v0, 0x333C($at)
    /* 397654 80319D24 24020006 */  addiu      $v0, $zero, 0x6
    /* 397658 80319D28 3C018010 */  lui        $at, %hi(D_8010333D)
    /* 39765C 80319D2C 00240821 */  addu       $at, $at, $a0
    /* 397660 80319D30 A022333D */  sb         $v0, %lo(D_8010333D)($at)
    /* 397664 80319D34 24020007 */  addiu      $v0, $zero, 0x7
    /* 397668 80319D38 3C018010 */  lui        $at, %hi(D_80103340)
    /* 39766C 80319D3C 00240821 */  addu       $at, $at, $a0
    /* 397670 80319D40 A0223340 */  sb         $v0, %lo(D_80103340)($at)
endlabel func_80319CF4_split1
