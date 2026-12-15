// 功能：延迟 ACK 定时器主处理：内存超限先回收；待处理 ACK 未到期则重设定时器，到期后清标志、冲刷 prequeue、发送延迟 ACK，并调整延迟计数。
// 名称：tcp_delack_timer_handler
// 地址：0xc066a830
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_delack_timer_handler(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) && (0x1000 < *(int *)(param_1 + 0x98))) {
    __sk_mem_reclaim(param_1,*(int *)(param_1 + 0x98) + -1);
  }
  if (((0x480 >> *(sbyte *)(param_1 + 0x12) & 1U) == 0) &&
     ((int)((uint)*(byte *)(param_1 + 0x2dc) << 0x1e) < 0)) {
    if (-30000 - *(int *)(param_1 + 0x2e4) < 0) {
      sk_reset_timer(param_1,param_1 + 0x2a8);
    }
    else {
      uVar3 = *(byte *)(param_1 + 0x2dc) & 0xfd;
      *(char *)(param_1 + 0x2dc) = (char)uVar3;
      if ((int *)(param_1 + 0x3bc) != *(int **)(param_1 + 0x3bc)) {
        iRam000000d4 = iRam000000d4 + 1;
        piVar1 = *(int **)(param_1 + 0x3bc);
        while (((int *)(param_1 + 0x3bc) != piVar1 && (piVar1 != (int *)0x0))) {
          *(int *)(param_1 + 0x3c4) = *(int *)(param_1 + 0x3c4) + -1;
          iVar2 = *piVar1;
          piVar4 = (int *)piVar1[1];
          *piVar1 = 0;
          piVar1[1] = 0;
          *(int **)(iVar2 + 4) = piVar4;
          *piVar4 = iVar2;
          (**(code **)(param_1 + 0x1b4))(param_1);
          piVar1 = *(int **)(param_1 + 0x3bc);
        }
        uVar3 = (uint)*(byte *)(param_1 + 0x2dc);
        *(undefined4 *)(param_1 + 0x3d0) = 0;
      }
      if ((int)(uVar3 << 0x1f) < 0) {
        if (*(char *)(param_1 + 0x2de) == '\0') {
          uVar3 = *(int *)(param_1 + 0x2e0) << 1;
          if (*(uint *)(param_1 + 0x2c0) <= uVar3) {
            uVar3 = *(uint *)(param_1 + 0x2c0);
          }
          *(uint *)(param_1 + 0x2e0) = uVar3;
        }
        else {
          *(undefined1 *)(param_1 + 0x2de) = 0;
          *(undefined4 *)(param_1 + 0x2e0) = 4;
        }
        tcp_send_ack(param_1);
        iRam00000044 = iRam00000044 + 1;
      }
    }
  }
  if (((DAT_c0802c8c == 0) || (*(int *)(*(int *)(param_1 + 0x20) + 0x5c) == 0)) ||
     (*(int *)(param_1 + 0x98) < 0x1000)) {
    return;
  }
  __sk_mem_reclaim(param_1);
  return;
}
