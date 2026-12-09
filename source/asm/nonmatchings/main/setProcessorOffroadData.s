/* Handwritten function */
nonmatching setProcessorOffroadData, 0x10

glabel setProcessorOffroadData
    /* 69C10 80069010 40846000 */  mtc0       $a0, $12 /* handwritten instruction */
    /* 69C14 80069014 00000000 */  nop
    /* 69C18 80069018 03E00008 */  jr         $ra
    /* 69C1C 8006901C 00000000 */   nop
endlabel setProcessorOffroadData
