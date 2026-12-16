// 功能：释放 socket 锁前的延迟工作回调：处理挂起的 TSQ/发送定时器/延迟 ACK 标志，执行完清除对应到期标志。
// 名称：tcp_release_cb
// 地址：0xc0669cc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_release_cb(int param_1)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;

  puVar3 = (uint *)(param_1 + 0x3b8);
  do {
    uVar4 = *(uint *)(param_1 + 0x3b8);
    if ((uVar4 & 0x3c) == 0) {
      return;
    }
    HintPreloadData(puVar3);
    do {
      ExclusiveAccess(puVar3);
      uVar6 = *puVar3;
      bVar2 = false;
      if (uVar6 == uVar4) {
        bVar1 = (bool)hasExclusiveAccess(puVar3);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *puVar3 = uVar4 & 0xffffffc3;
        }
      }
    } while (bVar2);
  } while (uVar4 != uVar6);
  if (((int)(uVar6 << 0x1d) < 0) && ((0xb12 >> (uint)*(byte *)(param_1 + 0x12)) << 0x1f < 0)) {
    tcp_tsq_handler_part_0(param_1);
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  if ((int)(uVar6 << 0x1c) < 0) {
    tcp_write_timer_handler(param_1);
    piVar5 = (int *)(param_1 + 100);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar2 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar2);
    *piVar5 = *piVar5 + -1;
  }
  if ((int)(uVar6 << 0x1b) < 0) {
    tcp_delack_timer_handler(param_1);
    piVar5 = (int *)(param_1 + 100);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar2 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar2);
    *piVar5 = *piVar5 + -1;
  }
  if ((int)(uVar6 << 0x1a) < 0) {
    (**(code **)(*(int *)(param_1 + 0x2cc) + 0x30))(param_1);
    piVar5 = (int *)(param_1 + 100);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar2 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar2);
    *piVar5 = *piVar5 + -1;
  }
  return;
}
