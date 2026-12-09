.syntax unified
.thumb
.section .text.entry,"ax"

.global start_ota_listener
.thumb_func
start_ota_listener:
  ldr r0, =listener_thread
  movs r1, #0
  ldr r2, =socket_connection
  movs r3, #0
  ldr r12, =pthread_create_plt
  blx r12
  b.w wait_for_peer

.global create_ota_listener_once
.thumb_func
create_ota_listener_once:
  ldr r12, =listener_thread
  ldr r12, [r12]
  cmp r12, #0
  bne 1f
  ldr r12, =pthread_create_plt
  bx r12
1:
  movs r0, #0
  bx lr
