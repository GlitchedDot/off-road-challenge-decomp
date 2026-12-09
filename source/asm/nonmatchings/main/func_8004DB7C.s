nonmatching func_8004DB7C, 0x24

glabel func_8004DB7C
    /* 4E77C 8004DB7C 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 4E780 8004DB80 AFB20018 */  sw         $s2, 0x18($sp)
    /* 4E784 8004DB84 00809021 */  addu       $s2, $a0, $zero
    /* 4E788 8004DB88 AFB3001C */  sw         $s3, 0x1C($sp)
    /* 4E78C 8004DB8C 00129880 */  sll        $s3, $s2, 2
    /* 4E790 8004DB90 AFBF0020 */  sw         $ra, 0x20($sp)
    /* 4E794 8004DB94 AFB10014 */  sw         $s1, 0x14($sp)
    /* 4E798 8004DB98 AFB00010 */  sw         $s0, 0x10($sp)
    /* 4E79C 8004DB9C 3C028008 */  lui        $v0, (0x80080000 >> 16)
endlabel func_8004DB7C
