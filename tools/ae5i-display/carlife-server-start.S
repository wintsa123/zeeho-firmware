.syntax unified
.arm
.section .text.start,"ax"
.global _start
.type _start, %function
_start:
  bl main
  mov r7, #1
  svc #0
1:
  b 1b
