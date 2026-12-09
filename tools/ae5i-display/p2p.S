.syntax unified
.thumb
.section .text.entry,"ax"
.global display_request_hook
.thumb_func
display_request_hook:
  // Original recv result and its buffer. Return to OEM code if unrecognized.
  push {r0-r3, r12, lr}
  add.w r1, r7, #0x200000
  adds r1, #0xd0
  bl handle_display_request
  cmp r0, #0
  pop {r0-r3, r12, lr}
  bne.w finish_display_request
  mov r3, r0
  add.w r2, r7, #0x300000
  b.w original_recv_continue
