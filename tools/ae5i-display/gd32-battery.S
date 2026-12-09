.syntax unified
.thumb
.section .text.entry,"ax"
.global battery_setting_rx, battery_lookup, battery_soe, battery_divide

.thumb_func
battery_setting_rx:
  cmp r1, #6
  bne original_common_setting
  ldrh r2, [r0]
  movw r3, #0x4248
  cmp r2, r3
  bne original_common_setting
  ldrh r1, [r0, #2]  // Whole Ah
  ldrh r2, [r0, #4]  // Nominal volts
  cmp.w r1, #1000
  bhs 1f
  cbz r1, 2f
  cmp r2, #48
  beq 2f
  cmp r2, #60
  beq 2f
  cmp r2, #72
  bne 1f
2:
  orr.w r1, r1, r2, lsl #16
  ldr r3, =battery_config
  str r1, [r3]
1:
  bx lr

.thumb_func
battery_lookup:
  ldr r3, =battery_config
  ldr r3, [r3]
  uxth r2, r3
  cbz r2, 3f
  lsrs r6, r3, #16
  mov r7, r2
  mov r0, r6
  mov r1, r7
3:
  b.w original_battery_lookup

.thumb_func
battery_soe:
  ldr r3, =battery_config
  ldr r3, [r3]
  uxth r2, r3
  cbz r2, 4f
  // Original SOC in r6 is in tenths of a percent. The range input is in hundredths of an Ah.
  muls r2, r6
  movs r3, #10
  udiv r0, r2, r3
  bx lr
4:
  b.w original_battery_soe

.thumb_func
battery_divide:
  udiv r4, r4, r0
  usat r4, #15, r4  // Preserve the OEM invalid sentinel and the subsequent 254 km limit.
  bx lr
.ltorg
