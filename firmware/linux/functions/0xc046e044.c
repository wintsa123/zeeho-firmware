// 功能：判断是否需要唤醒 kswapd：比较 zone 空闲页与水位，必要时调用 __wake_up 唤醒。
// 名称：wakeup_kswapd
// 地址：0xc046e044
// 组件：Linux
// 反编译器：Ghidra 12.2

void wakeup_kswapd(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (*(int *)(param_1 + 0x28) == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x18);
  uVar4 = *(uint *)(iVar3 + 0x608);
  if (*(uint *)(iVar3 + 0x608) < param_3) {
    uVar4 = param_3;
  }
  *(uint *)(iVar3 + 0x608) = uVar4;
  iVar2 = *(int *)(iVar3 + 0x604);
  if (*(int *)(iVar3 + 0x604) < param_2) {
    iVar2 = param_2;
  }
  *(int *)(iVar3 + 0x604) = iVar2;
  if ((iVar3 + 0x5f0 != *(int *)(iVar3 + 0x5f0)) && (*(int *)(iVar3 + 0x60c) < 0x10)) {
    uVar4 = 0;
    iVar2 = iVar3;
    while( true ) {
      uVar4 = uVar4 + 1;
      if ((*(int *)(iVar2 + 0x28) != 0) &&
         (iVar1 = zone_balanced(iVar2,param_2,param_3), iVar1 != 0)) break;
      iVar2 = iVar2 + 0x2e0;
      if (param_3 < uVar4) {
        __wake_up(iVar3 + 0x5f0,1,1,0);
        return;
      }
    }
  }
  return;
}
