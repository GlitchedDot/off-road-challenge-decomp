nonmatching offroad_reset_state, 0x8

glabel offroad_reset_state
    /* 58BBC 80057FBC 03E00008 */  jr         $ra
    /* 58BC0 80057FC0 AFA40000 */   sw        $a0, 0x0($sp)
endlabel offroad_reset_state
