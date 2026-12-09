nonmatching HandleOffroadEvent, 0x8

glabel HandleOffroadEvent
    /* 5DCE0 8005D0E0 03E00008 */  jr         $ra
    /* 5DCE4 8005D0E4 A4A60016 */   sh        $a2, 0x16($a1)
endlabel HandleOffroadEvent
    /* 5DCE8 8005D0E8 00000000 */  nop
    /* 5DCEC 8005D0EC 00000000 */  nop
