nonmatching func_8031606C_check, 0x14

glabel func_8031606C_check
    /* 39399C 8031606C 3C028032 */  lui        $v0, %hi(D_80322C68)
    /* 3939A0 80316070 8C422C68 */  lw         $v0, %lo(D_80322C68)($v0)
    /* 3939A4 80316074 1C40000D */  bgtz       $v0, .L803160AC
    /* 3939A8 80316078 00000000 */   nop
    /* 3939AC 8031607C 3C048031 */  lui        $a0, (0x80310000 >> 16)
endlabel func_8031606C_check
