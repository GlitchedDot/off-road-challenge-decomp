nonmatching offroad_save_state, 0x8

glabel offroad_save_state
    /* 57DE8 800571E8 03E00008 */  jr         $ra
    /* 57DEC 800571EC AFA40000 */   sw        $a0, 0x0($sp)
endlabel offroad_save_state
