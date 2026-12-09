.syntax unified
.thumb
.section .text.entry,"ax"
.global sample_p2p_hook
.thumb_func
sample_p2p_hook:
  push.w {r0-r3, r12, lr}
  mov r0, sp
  add.w r1, r7, #0x200000
  adds r1, #0xd0
  bl handle_sample_route
  cmp r0, #0
  pop.w {r0-r3, r12, lr}
  bne.w finish_display_request
  b.w original_display_hook
