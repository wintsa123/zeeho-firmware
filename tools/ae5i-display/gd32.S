.syntax unified
.thumb
.section .text,"ax"
  // Preserve the original lower halfword. Zero in the upper half means no sample.
  push {r1, lr}
  bl original_wheel_speed
  adds r0, #1
  ldr.w r3, [r5, #144]
  orr.w r3, r3, r0, lsl #16
  pop {r1, pc}
