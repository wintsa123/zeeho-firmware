// 功能：设置网络设备载波断开：置位 __LINK_STATE_NOCARRIER 状态位，若此前载波为开且设备已注册则递增引用计数并触发 linkwatch 事件通知上层。
// 名称：netif_carrier_off
// 地址：0xc063d938
// 组件：Linux
// 反编译器：Ghidra 12.2

void netif_carrier_off(int param_1)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;

  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x30) = uVar2 | 4;
  if (((int)(uVar2 << 0x1d) < 0) || (*(char *)(param_1 + 0x2b0) == '\0')) {
    return;
  }
  piVar3 = (int *)(param_1 + 0x2c);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  linkwatch_fire_event();
  return;
}
