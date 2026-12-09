.syntax unified
.thumb
.section .text.entry,"ax"
.global sample_hook
.thumb_func
sample_hook:
  push.w {r0-r3, r12, lr}
  mov r0, r1
  mov r1, r2
  mov r2, r3
  ldr r3, [sp, #24]
  bl capture_meter_sample
  pop.w {r0-r3, r12, lr}
#ifdef METER_BATTERY_SETTINGS
  push.w {r0-r3, r12, lr}
  bl start_battery_sync
  pop.w {r0-r3, r12, lr}
#endif
  ldr r3, =0x21709520
  push.w {r4-r9, lr}
  b.w sample_continue
.ltorg

#ifdef METER_BATTERY_SETTINGS
.global get_battery_sync_state, start_battery_sync_timer, battery_timer_hook, send_battery_config
.thumb_func
get_battery_sync_state:
  ldr r1, 2f
  adr.w r0, 1f
1: add r0, r1
  bx lr
.align 2
2: .word battery_sync_state - 1b

.thumb_func
start_battery_sync_timer:
  push {r4, lr}
  movs r1, #250
  movs r2, #1
  blx original_start_timer_plt
  pop {r4, pc}

.thumb_func
battery_timer_hook:
  push {r0-r2, lr}
  ldr r1, [r1, #12]  // Qt 5.3.2 QTimerEvent::timerId()
  bl sync_battery_config
  cmp r0, #0
  pop.w {r0-r2, lr}
  bne 3f
  push.w {r4-r8, lr}
  sub sp, #0x98
  b.w original_timer_continue
3: bx lr

.thumb_func
send_battery_config:
  push {r4, lr}
  blx original_cfcp_bytes_plt
  pop {r4, pc}
#endif
