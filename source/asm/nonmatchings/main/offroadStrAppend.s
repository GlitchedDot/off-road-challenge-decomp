nonmatching offroadStrAppend, 0x4C

glabel offroadStrAppend
    /* 3194C 80030D4C 80820000 */  lb         $v0, 0x0($a0)
    /* 31950 80030D50 10400009 */  beqz       $v0, .L80030D78
    /* 31954 80030D54 27BDFFF0 */   addiu     $sp, $sp, -0x10
    /* 31958 80030D58 24840001 */  addiu      $a0, $a0, 0x1
  .L80030D5C:
    /* 3195C 80030D5C 80820000 */  lb         $v0, 0x0($a0)
    /* 31960 80030D60 5440FFFE */  bnel       $v0, $zero, .L80030D5C
    /* 31964 80030D64 24840001 */   addiu     $a0, $a0, 0x1
    /* 31968 80030D68 0800C35E */  j          .L80030D78
    /* 3196C 80030D6C 00000000 */   nop
  .L80030D70:
    /* 31970 80030D70 A0830000 */  sb         $v1, 0x0($a0)
    /* 31974 80030D74 24840001 */  addiu      $a0, $a0, 0x1
  .L80030D78:
    /* 31978 80030D78 80A20000 */  lb         $v0, 0x0($a1)
    /* 3197C 80030D7C 90A30000 */  lbu        $v1, 0x0($a1)
    /* 31980 80030D80 1440FFFB */  bnez       $v0, .L80030D70
    /* 31984 80030D84 24A50001 */   addiu     $a1, $a1, 0x1
    /* 31988 80030D88 A0800000 */  sb         $zero, 0x0($a0)
    /* 3198C 80030D8C 27BD0010 */  addiu      $sp, $sp, 0x10
    /* 31990 80030D90 03E00008 */  jr         $ra
    /* 31994 80030D94 00000000 */   nop
endlabel offroadStrAppend
