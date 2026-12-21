.syntax unified
.thumb
.section .text,"ax"

// Both slots have already handled the inactive/0xff case. r4 is the target in km/h.
.macro cruise_slot name, units
  .align 2
  .global \name
  .thumb_func
\name:
  adr r2, 0f
  ldr r3, 1f
0: add r2, r3
  b cruise_speed
1: .word \units - 0b
.endm

cruise_slot ccs_speed, ccs_units
cruise_slot acc_speed, acc_units
cruise_speed:
  ldrb r3, [r0, #11]
  ubfx r3, r3, #3, #2
  cbz r3, done
  movw r1, #299
  cmp r3, #1
  beq limit
  cmp r3, #2
  ite eq
  moveq r1, #25
  movne r1, #50
  cmp r4, r1
  ble done
  cmp r4, #255
  bhs limit
  push {r1, r7}
  adr r0, flag_path
  movs r1, #0
  movs r7, #33 // access
  svc #0
  pop {r1, r7}
  cbz r0, done
limit:
  cmp r4, r1
  it ge
  movge r4, r1
done:
  bx r2
.align 2
flag_path: .asciz "/media/flash/userdata/.zeehomb-raw-speed"
.section .note.GNU-stack,"",%progbits
