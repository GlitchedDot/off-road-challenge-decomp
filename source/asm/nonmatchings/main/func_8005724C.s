nonmatching func_8005724C, 0x40

glabel func_8005724C
    /* 57E4C 8005724C 3C028008 */  lui        $v0, %hi(D_80084B38)
    /* 57E50 80057250 24424B38 */  addiu      $v0, $v0, %lo(D_80084B38)
    /* 57E54 80057254 8C4E0000 */  lw         $t6, 0x0($v0)
    /* 57E58 80057258 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 57E5C 8005725C 25CFFFFF */  addiu      $t7, $t6, -0x1
    /* 57E60 80057260 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 57E64 80057264 15E00005 */  bnez       $t7, .L8005727C
    /* 57E68 80057268 AC4F0000 */   sw        $t7, 0x0($v0)
    /* 57E6C 8005726C 3C048009 */  lui        $a0, %hi(D_8008B6C8)
    /* 57E70 80057270 8C84B6C8 */  lw         $a0, %lo(D_8008B6C8)($a0)
    /* 57E74 80057274 0C0170AC */  jal        OffroadUpdateState
    /* 57E78 80057278 00000000 */   nop
  .L8005727C:
    /* 57E7C 8005727C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 57E80 80057280 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 57E84 80057284 03E00008 */  jr         $ra
    /* 57E88 80057288 00000000 */   nop
endlabel func_8005724C
