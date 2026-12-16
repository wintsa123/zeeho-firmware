// 功能：获取当前连接的发送 MSS：考虑缓存、时间戳选项和路径 MTU，必要时调用 tcp_sync_mss 更新。
// 名称：tcp_current_mss
// 地址：0xc06673d0
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcp_current_mss(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x3e4);
  if ((*(int *)(param_1 + 0xc4) != 0) &&
     (iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xc4) + 0x10) + 0x14))(),
     *(int *)(param_1 + 0x2c4) != iVar1)) {
    iVar4 = tcp_sync_mss(param_1,iVar1);
  }
  if ((*(byte *)(param_1 + 0x464) & 2) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0xc;
  }
  uVar2 = (uint)*(byte *)(param_1 + 0x466) -
          ((int)((uint)*(byte *)(param_1 + 0x464) << 0x1d) >> 0x1f);
  if (uVar2 != 0) {
    uVar3 = 0x24U - iVar1 >> 3;
    if (uVar3 <= uVar2) {
      uVar2 = uVar3;
    }
    iVar1 = iVar1 + 4 + uVar2 * 8;
  }
  if ((uint)*(ushort *)(param_1 + 0x360) != iVar1 + 0x14U) {
    iVar4 = iVar4 - ((iVar1 + 0x14U) - (uint)*(ushort *)(param_1 + 0x360));
  }
  return iVar4;
}
