.syntax unified
.thumb
.section .text,"ax"
.global speed_card_timer_hook
.thumb_func
speed_card_timer_hook:
  push {r0, lr}
  bl speed_card_tick
  pop {r0, lr}
  // The original timer callback still runs with the same widget and return address.
  adr.w r3, 5f
  ldr r2, 6f
5: add r3, r2
  bx r3
.align 2
6: .word original_blink - 5b

.global get_card_state
.thumb_func
get_card_state:
  adr.w r0, 1f
  ldr r1, 2f
1: add r0, r1
  bx lr
.align 2
2: .word card_state - 1b

.global get_activity_base
.thumb_func
get_activity_base:
  adr.w r0, 3f
  ldr r1, 4f
3: add r0, r1
  bx lr
.align 2
4: .word activity_base - 3b

.global get_key_activity
.thumb_func
get_key_activity:
  adr.w r0, 7f
  ldr r1, 8f
7: add r0, r1
  bx lr
.align 2
8: .word card_state + 320 - 7b

.global original_widget_event
.thumb_func
original_widget_event:
  ldrh r3, [r1, #8]
  push {r4, r5, r6, lr}
  cmp r3, #8
  sub sp, #24
  mov r6, r0
  mov r4, r1
  adr.w ip, 9f
  ldr r2, 10f
9: add ip, r2
  bx ip
.align 2
10: .word original_widget_event_continue - 9b
.section .note.GNU-stack,"",%progbits
