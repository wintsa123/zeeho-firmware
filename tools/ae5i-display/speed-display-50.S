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

  // WS.2.34: the tier 3 (电轻摩) display path clamps the converted value at 50 km/h and, unlike
  // tier 2, never looks at the raw wheel sample. This payload replaces the first five
  // instructions of that path (0xe77be-0xe77c7: "cmp r5,#3 / ble zero / subs r3,r5,#4 /
  // cmp r3,#86 / bhi high") and takes over the whole branch. Marker file present and a usable
  // raw sample -> stock conversion without any clamp. Otherwise the stock decisions are
  // reproduced and execution returns to the untouched continuation, so an unmarked meter
  // behaves exactly as before.
.global speed_cap_50
speed_cap_50:
  push {r4-r7, lr}
  sub sp, #28
  adr r0, flag_path
  movs r1, #0
  movs r7, #33 // access
  svc #0
  cmp r0, #0
  bne stock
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
  blo stock
  movw r3, #2990
  cmp r5, r3
  bhi stock
  add sp, #28
  str r5, [sp, #4]
  pop {r4-r7, lr}
  jump_to r3, use_stock_conversion, bx
stock:
  // The stock tier 3 branch, restored: <=3 km/h -> 0, 4..90 -> /10, above -> the 91.. tail.
  add sp, #28
  pop {r4-r7, lr}
  ldr r5, [r4, #0x1c0]
  cmp r5, #3
  ble zero
  subs r3, r5, #4
  cmp r3, #86
  bhi high
  jump_to r3, tier3_divide, bx
high:
  jump_to r3, tier3_high, bx
zero:
  jump_to r3, tier3_zero, bx
.align 2
info_offset: .word mcu_info_plt - 3b
tag: .word 0x5a485350
flag_path: .asciz "/media/flash/userdata/.zeehomb-raw-speed"
