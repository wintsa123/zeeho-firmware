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

  // Entered only for the factory 25 km/h branch at the point where it clips.
  push {r4-r7, lr}
  sub sp, #28
  adr r0, flag_path
  movs r1, #0
  movs r7, #33 // access
  svc #0
  cmp r0, #0
  bne capped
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
flag_path: .asciz "/media/flash/userdata/.zeehomb-raw-speed"
.section .note.GNU-stack,"",%progbits
