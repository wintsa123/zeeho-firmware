.syntax unified
.thumb
.section .text.entry,"ax",%progbits
.global mirror_capture_rate
.thumb_func
mirror_capture_rate:
    strd r2, r1, [r4, #12]
    push {r0, lr}
    cmp r1, #2
    ite eq
    moveq r0, #60
    movne r0, #0
    str r0, [r4, #12]
    pop {r0, pc}
.section .note.GNU-stack,"",%progbits
