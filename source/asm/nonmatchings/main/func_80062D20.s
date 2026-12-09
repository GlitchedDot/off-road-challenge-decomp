nonmatching func_80062D20, 0x10

glabel func_80062D20
    /* 63920 80062D20 00821023 */  subu       $v0, $a0, $v0
    /* 63924 80062D24 0062102B */  sltu       $v0, $v1, $v0
    /* 63928 80062D28 1040000A */  beqz       $v0, .L80062D54
    /* 6392C 80062D2C AFBF0010 */   sw        $ra, 0x10($sp)
endlabel func_80062D20
