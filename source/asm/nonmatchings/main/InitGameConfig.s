nonmatching InitGameConfig, 0x8

glabel InitGameConfig
    /* 5AC64 8005A064 03E00008 */  jr         $ra
    /* 5AC68 8005A068 AFA40000 */   sw        $a0, 0x0($sp)
endlabel InitGameConfig
