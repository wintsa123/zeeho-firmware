.syntax unified
.thumb
.section .text.entry,"ax"
.global battery_setting_rx, battery_lookup, battery_soe, battery_divide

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
battery_setting_rx:
  cmp r1, #6
  bne .Loriginal_common
  ldrh r2, [r0]
  movw r3, #0x5357  // "WS" marks a user-selected configuration.
  cmp r2, r3
  beq 1f
  movw r3, #0x4248  // Keep the OEM path until a custom setting is active.
  cmp r2, r3
  bne .Loriginal_common
  ldr r3, =battery_config
  ldr r3, [r3]
  tst.w r3, #0x80000000
  bne 4f
  b .Loriginal_common
1:
  ldrh r1, [r0, #2]  // Whole Ah
  ldrh r2, [r0, #4]  // Voltage in bits 0-6, manual range in bits 7-15.
  ubfx r12, r2, #7, #9
  cmp r12, #255
  bhs .Lreturn
  ubfx r3, r2, #0, #7
  cbz r1, 2f
  cmp.w r1, #1000
  bhs 4f
  cmp r3, #48
  beq 3f
  cmp r3, #60
  beq 3f
  cmp r3, #72
  bne 4f
3:
  orr.w r1, r1, r2, lsl #16
  orr r1, r1, #0x80000000
  b 5f
2:
  cbnz r2, 4f
  movs r1, #0
5:
  ldr r3, =battery_config
  str r1, [r3]
4:
.Lreturn:
  bx lr
.Loriginal_common:
  jump_to original_common_setting

.thumb_func
battery_lookup:
  ldr r3, =battery_config
  ldr r3, [r3]
  tst.w r3, #0x80000000
  beq 3f
  ubfx r2, r3, #23, #8
  cbz r2, 1f
  mov r0, r2
  bx lr
1:
  ubfx r2, r3, #0, #16
  ubfx r6, r3, #16, #7
  mov r7, r2
  mov r0, r6
  mov r1, r7
3:
  jump_to original_battery_lookup

.thumb_func
battery_soe:
  ldr r3, =battery_config
  ldr r3, [r3]
  tst.w r3, #0x80000000
  beq 4f
  uxth r2, r3
  // Original SOC in r6 is in tenths of a percent. The range input is in hundredths of an Ah.
  muls r2, r6
  movs r3, #10
  udiv r0, r2, r3
  bx lr
4:
  jump_to original_battery_soe

.thumb_func
battery_divide:
  udiv r4, r4, r0
  usat r4, #15, r4  // Preserve the OEM invalid sentinel and the subsequent 254 km limit.
  bx lr
.ltorg
