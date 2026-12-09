nonmatching ResetAllGameStates, 0xC

glabel ResetAllGameStates
    /* 57DDC 800571DC AFA40000 */  sw         $a0, 0x0($sp)
    /* 57DE0 800571E0 03E00008 */  jr         $ra
    /* 57DE4 800571E4 00001025 */   or        $v0, $zero, $zero
endlabel ResetAllGameStates
