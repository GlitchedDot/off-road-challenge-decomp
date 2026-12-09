nonmatching funcSetZero, 0x28

glabel funcSetZero
    /* 46540 80045940 3C018010 */  lui        $at, %hi(D_80100128)
    /* 46544 80045944 AC200128 */  sw         $zero, %lo(D_80100128)($at)
    /* 46548 80045948 3C018009 */  lui        $at, %hi(D_800959AC)
    /* 4654C 8004594C AC2059AC */  sw         $zero, %lo(D_800959AC)($at)
    /* 46550 80045950 3C018009 */  lui        $at, %hi(D_800963CC)
    /* 46554 80045954 AC2063CC */  sw         $zero, %lo(D_800963CC)($at)
    /* 46558 80045958 3C018010 */  lui        $at, %hi(D_8010224C)
    /* 4655C 8004595C AC20224C */  sw         $zero, %lo(D_8010224C)($at)
    /* 46560 80045960 03E00008 */  jr         $ra
    /* 46564 80045964 00000000 */   nop
endlabel funcSetZero
