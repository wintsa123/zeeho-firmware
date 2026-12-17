.syntax unified
.thumb
.section .text.entry,"ax",%progbits
.global mirror_key_press, mirror_key_release

.macro jump_to destination
    push {r3}
    ldr.w r3, .Ljump_delta\@
    adr.w r12, .Ljump_pc\@
.Ljump_pc\@: add r3, r12
    mov r12, r3
    pop {r3}
    bx r12
    .align 2
.Ljump_delta\@: .word \destination - .Ljump_pc\@
.endm

.thumb_func
mirror_key_press:
    push {r0-r4, lr}
    movs r4, #1
    bl mirror_key_forward
    cmp r0, #0
    pop {r0-r4, lr}
    it ne
    bxne lr
    ldrb.w r3, [r0, #0x21c]
    jump_to original_key_press
.thumb_func
mirror_key_release:
    push {r0-r4, lr}
    movs r4, #0
    bl mirror_key_forward
    cmp r0, #0
    pop {r0-r4, lr}
    it ne
    bxne lr
    push.w {r4-r11, lr}
    jump_to original_key_release
.thumb_func
mirror_key_forward:
    ldrb.w r3, [r0, #0x21c]
    cbnz r3, 1f
    ldr r3, [r0, #4]
    cbz r3, 1f
    ldr r3, [r3, #8]
    cbz r3, 1f
    ldr r3, [r3, #0x30]
    cbz r3, 1f
    ldr r2, [r3, #0x20]
    cmp r2, #4
    bne 1f
    push {r4, lr}
    ldr r1, [r1, #24]
    mov r2, r4
    movs r4, #0
    ldr r12, =0x1100236
    cmp r1, r12
    it eq
    moveq r4, #1
    add r12, #2
    cmp r1, r12
    it eq
    moveq r4, #1
    ldr r0, [r3, #0x18]
    cbz r0, 2f
    ldr r3, [r0]
    ldr r3, [r3, #0x44]
    blx r3
2:  mov r0, r4
    pop {r4, pc}
1:  movs r0, #0
    bx lr
