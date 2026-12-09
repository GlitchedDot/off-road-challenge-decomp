nonmatching processOffroadData, 0x10

glabel processOffroadData
    /* 69984 80068D84 8C820000 */  lw         $v0, 0x0($a0)
    /* 69988 80068D88 8C590000 */  lw         $t9, 0x0($v0)
    /* 6998C 80068D8C 03E00008 */  jr         $ra
    /* 69990 80068D90 AC990000 */   sw        $t9, 0x0($a0)
endlabel processOffroadData
