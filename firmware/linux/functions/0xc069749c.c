// 功能：unix 套接字 poll 实现：根据接收队列、连接状态、错误和发送空间返回 POLLIN/POLLOUT 等掩码。
// 名称：unix_poll
// 地址：0xc069749c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint unix_poll(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x14);
  if ((param_3 != (undefined4 *)0x0) &&
     (*(int *)(iVar2 + 0xb4) != 0 && (code *)*param_3 != (code *)0x0)) {
    (*(code *)*param_3)();
  }
  if (*(int *)(iVar2 + 300) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 8;
  }
  if (*(byte *)(iVar2 + 0x17e) == 3) {
    uVar1 = uVar1 | 0x10;
  }
  else if (-1 < (int)((uint)*(byte *)(iVar2 + 0x17e) << 0x1f)) goto LAB_c06974ce;
  uVar1 = uVar1 | 0x2041;
LAB_c06974ce:
  if (*(int *)(iVar2 + 0x7c) != iVar2 + 0x7c) {
    uVar1 = uVar1 | 0x41;
  }
  if (((*(ushort *)(iVar2 + 0xe2) & 0xfffb) == 1) && (*(char *)(iVar2 + 0x12) == '\a')) {
    uVar1 = uVar1 | 0x10;
  }
  if ((*(char *)(iVar2 + 0x12) != '\n') && (*(int *)(iVar2 + 200) * 4 <= *(int *)(iVar2 + 0xd0))) {
    uVar1 = uVar1 | 0x304;
  }
  return uVar1;
}
