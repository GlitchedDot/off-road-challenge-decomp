nonmatching offroad_resume_state, 0x8

glabel offroad_resume_state
    /* 580A8 800574A8 03E00008 */  jr         $ra
    /* 580AC 800574AC AFA40000 */   sw        $a0, 0x0($sp)
endlabel offroad_resume_state
