nonmatching offroad_clear_state, 0x8

glabel offroad_clear_state
    /* 58BB4 80057FB4 03E00008 */  jr         $ra
    /* 58BB8 80057FB8 AFA40000 */   sw        $a0, 0x0($sp)
endlabel offroad_clear_state
