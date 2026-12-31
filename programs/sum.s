.explicit

{ .mii
    mov r14 = 0
    mov r15 = 5
    nop.i 0
}
;;
loop:
{ .mii
    add r14 = r14, r15
    adds r15 = -1, r15
    nop.i 0
}
;;
{ .mib
    cmp.ne p6, p7 = 0, r15
    nop.i 0
    (p6) br.cond.sptk.few loop
}
;;
{ .mib
    break.m 0
    nop.i 0
    nop.b 0
}
;;
