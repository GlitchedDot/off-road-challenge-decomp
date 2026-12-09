nonmatching OffroadStateHandler, 0x10

glabel OffroadStateHandler
    /* 463B0 800457B0 8CC50010 */  lw         $a1, 0x10($a2)
    /* 463B4 800457B4 00A81024 */  and        $v0, $a1, $t0
    /* 463B8 800457B8 1040FFD3 */  beqz       $v0, .L80045708
    /* 463BC 800457BC 00A03821 */   addu      $a3, $a1, $zero
endlabel OffroadStateHandler
