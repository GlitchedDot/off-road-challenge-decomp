nonmatching offroadStateHandler, 0x48

glabel offroadStateHandler
    /* 463C0 800457C0 8CA50014 */  lw         $a1, 0x14($a1)
    /* 463C4 800457C4 3C028008 */  lui        $v0, %hi(D_8007F95C)
    /* 463C8 800457C8 8C42F95C */  lw         $v0, %lo(D_8007F95C)($v0)
    /* 463CC 800457CC 00A21024 */  and        $v0, $a1, $v0
    /* 463D0 800457D0 1440FFE3 */  bnez       $v0, .L80045760
    /* 463D4 800457D4 00000000 */   nop
    /* 463D8 800457D8 8CC50014 */  lw         $a1, 0x14($a2)
    /* 463DC 800457DC 3C028008 */  lui        $v0, %hi(D_8007F964)
    /* 463E0 800457E0 8C42F964 */  lw         $v0, %lo(D_8007F964)($v0)
    /* 463E4 800457E4 00A21024 */  and        $v0, $a1, $v0
    /* 463E8 800457E8 1040FFC7 */  beqz       $v0, .L80045708
    /* 463EC 800457EC 00000000 */   nop
    /* 463F0 800457F0 94E50018 */  lhu        $a1, 0x18($a3)
    /* 463F4 800457F4 080115C2 */  j          .L80045708
    /* 463F8 800457F8 ACC50010 */   sw        $a1, 0x10($a2)
  .L800457FC:
    /* 463FC 800457FC 27BD0008 */  addiu      $sp, $sp, 0x8
    /* 46400 80045800 03E00008 */  jr         $ra
    /* 46404 80045804 00000000 */   nop
endlabel offroadStateHandler
