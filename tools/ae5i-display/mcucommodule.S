.syntax unified
.thumb
.section .text,"ax"
.global store_wheel_sample, read_vehicle_info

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
store_wheel_sample:
  ldr r3, 1f
  adr.w r12, 0f
0: add r3, r12
  lsrs r2, r0, #16
  str r2, [r3]
  uxth r0, r0
  ldr r3, 6f
  adr.w r12, 7f
7: add r3, r12
  jump_to original_rx_continue
.align 2
1: .word wheel_sample - 0b

.thumb_func
read_vehicle_info:
  // The original getter has two ABI arguments. The display supplies both tags.
  ldr r12, 2f
  cmp r2, r12
  bne 3f
  mvn r12, r12
  cmp r3, r12
  bne 3f
  ldr r2, 4f
  adr.w r12, 5f
5: add r2, r12
  ldr r2, [r2]
  str r2, [r0]
  bx lr
3: push {r4, r5, r6, lr}
  add.w r4, r1, #12
  jump_to original_getter_continue
.align 2
2: .word 0x5a485350
4: .word wheel_sample - 5b
6: .word original_compare - 7b
