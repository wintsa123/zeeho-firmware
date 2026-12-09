.syntax unified
.thumb
.section .text,"ax"

.macro jump_to reg, destination, instruction
  adr.w \reg, 0f
  ldr.w r12, 1f
0: add \reg, r12
  \instruction \reg
  b 2f
  .align 2
1: .word \destination - 0b
2:
.endm

  push {r4-r7, lr}
  sub sp, #28
  jump_to r3, mcu_instance_plt, blx
  mov r1, r0
  mov r0, sp
  ldr r2, tag
  mvn r3, r2
  adr.w r6, 3f
  ldr.w r12, info_offset
3: add r6, r12
  blx r6
  ldr r5, [sp]
  subs r5, #1
  cmp r5, #250
  blo capped
  movw r3, #2990
  cmp r5, r3
  bhi capped
  add sp, #28
  str r5, [sp, #4]
  pop {r4-r7, lr}
  jump_to r3, use_stock_conversion, bx
capped:
  add sp, #28
  pop {r4-r7, lr}
  movs r3, #25
  vmov s0, r3
  jump_to r3, use_display_units, bx
.align 2
info_offset: .word mcu_info_plt - 3b
tag: .word 0x5a485350
