nonmatching func_80016FC8, 0x38

glabel func_80016FC8
    /* 17BC8 80016FC8 3C03FD48 */  lui        $v1, (0xFD48007F >> 16)
    /* 17BCC 80016FCC 3463007F */  ori        $v1, $v1, (0xFD48007F & 0xFFFF)
    /* 17BD0 80016FD0 3C0EF500 */  lui        $t6, (0xF5000100 >> 16)
    /* 17BD4 80016FD4 35CE0100 */  ori        $t6, $t6, (0xF5000100 & 0xFFFF)
    /* 17BD8 80016FD8 3C0F073F */  lui        $t7, (0x73FC000 >> 16)
    /* 17BDC 80016FDC 8FA90010 */  lw         $t1, 0x10($sp)
    /* 17BE0 80016FE0 3C088010 */  lui        $t0, %hi(D_80103894)
    /* 17BE4 80016FE4 8D083894 */  lw         $t0, %lo(D_80103894)($t0)
    /* 17BE8 80016FE8 8FAB0014 */  lw         $t3, 0x14($sp)
    /* 17BEC 80016FEC 35EFC000 */  ori        $t7, $t7, (0x73FC000 & 0xFFFF)
    /* 17BF0 80016FF0 3C0D8000 */  lui        $t5, (0x80000000 >> 16)
    /* 17BF4 80016FF4 008D2023 */  subu       $a0, $a0, $t5
    /* 17BF8 80016FF8 3C0A0700 */  lui        $t2, (0x7000000 >> 16)
    /* 17BFC 80016FFC 3C0CE600 */  lui        $t4, (0xE6000000 >> 16)
endlabel func_80016FC8
