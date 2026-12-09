nonmatching func_8004CF78, 0x18

glabel func_8004CF78
    /* 4DB78 8004CF78 3C028010 */  lui        $v0, %hi(D_80106000)
    /* 4DB7C 8004CF7C 8C426000 */  lw         $v0, %lo(D_80106000)($v0)
    /* 4DB80 8004CF80 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4DB84 8004CF84 AFBF0010 */  sw         $ra, 0x10($sp)
    /* 4DB88 8004CF88 8C450014 */  lw         $a1, 0x14($v0)
    /* 4DB8C 8004CF8C 0C0133E9 */  jal        func_8004CFA4
endlabel func_8004CF78
