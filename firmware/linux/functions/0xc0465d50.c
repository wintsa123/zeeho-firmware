// 功能：唤醒 zonelist 中各 zone 的 kswapd：按分配 GFP 与 order 计算 zone 索引，必要时调用 __next_zones_zonelist 并逐个 wakeup_kswapd。
// 名称：wake_all_kswapds
// 地址：0xc0465d50
// 组件：Linux
// 反编译器：Ghidra 12.2

void wake_all_kswapds(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  piVar1 = (int *)*param_2;
  if ((param_2[1] != 0) || ((uint)param_2[4] < (uint)piVar1[1])) {
    piVar1 = (int *)__next_zones_zonelist();
  }
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    iVar4 = 0;
    do {
      if (*(int *)(iVar3 + 0x18) != iVar4) {
        wakeup_kswapd(iVar3,param_1,param_2[4]);
        iVar4 = *(int *)(iVar3 + 0x18);
      }
      piVar2 = piVar1 + 2;
      if ((param_2[1] != 0) || ((uint)param_2[4] < (uint)piVar1[3])) {
        piVar2 = (int *)__next_zones_zonelist();
      }
      iVar3 = *piVar2;
      piVar1 = piVar2;
    } while (iVar3 != 0);
  }
  return;
}
