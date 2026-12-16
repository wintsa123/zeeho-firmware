.syntax unified
.thumb
.section .text.entry,"ax"
.global display_request_hook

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
display_request_hook:
  // Original recv result and its buffer. Return to OEM code if unrecognized.
  push {r0-r3, r12, lr}
  add.w r1, r7, #0x200000
  adds r1, #0xd0
  bl handle_display_request
  cmp r0, #0
  pop {r0-r3, r12, lr}
  beq .Lcontinue_original
  jump_to finish_display_request
.Lcontinue_original:
  mov r3, r0
  add.w r2, r7, #0x300000
  jump_to original_recv_continue
.section .note.GNU-stack,"",%progbits
