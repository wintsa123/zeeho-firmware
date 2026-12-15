// 功能：数据报 socket 的 poll 回调：按接收队列/错误队列是否非空、shutdown 状态与发送空间返回 EPOLLIN/EPOLLOUT/EPOLLERR/EPOLLHUP，并对可读事件登记等待队列。
// 名称：datagram_poll
// 地址：0xc061ffc8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint datagram_poll(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x14);
  if ((param_3 != (undefined4 *)0x0) &&
     (*(int *)(iVar2 + 0xb4) != 0 && (code *)*param_3 != (code *)0x0)) {
    (*(code *)*param_3)();
  }
  if ((*(int *)(iVar2 + 300) != 0) || (uVar1 = 0, *(int *)(iVar2 + 0x11c) != iVar2 + 0x11c)) {
    if ((*(uint *)(iVar2 + 0x50) & 0x800000) == 0) {
      uVar1 = 8;
    }
    else {
      uVar1 = 10;
    }
  }
  if ((int)((uint)*(byte *)(iVar2 + 0x17e) << 0x1f) < 0) {
    uVar1 = uVar1 | 0x2041;
  }
  if (*(byte *)(iVar2 + 0x17e) == 3) {
    uVar1 = uVar1 | 0x10;
  }
  if (*(int *)(iVar2 + 0x7c) != iVar2 + 0x7c) {
    uVar1 = uVar1 | 0x41;
  }
  if ((*(ushort *)(iVar2 + 0xe2) & 0xfffb) == 1) {
    if (*(char *)(iVar2 + 0x12) == '\a') {
      uVar1 = uVar1 | 0x10;
    }
    if (*(char *)(iVar2 + 0x12) == '\x02') {
      return uVar1;
    }
  }
  if (*(int *)(iVar2 + 200) < *(int *)(iVar2 + 0xd0) >> 1) {
    uVar1 = uVar1 | 0x304;
  }
  else if (*(int *)(iVar2 + 0x50) << 0xe < 0) {
    disableIRQinterrupts();
    *(uint *)(*(int *)(iVar2 + 0xb4) + 0xc) = *(uint *)(*(int *)(iVar2 + 0xb4) + 0xc) | 1;
  }
  return uVar1;
}
