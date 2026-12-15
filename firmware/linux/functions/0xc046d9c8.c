// 功能：判断 kswapd 是否可睡眠：检查等待队列、水位与各 zone 平衡状态，唤醒 waiters。
// 名称：prepare_kswapd_sleep
// 地址：0xc046d9c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 prepare_kswapd_sleep(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (param_1 + 0x5f8 != *(int *)(param_1 + 0x5f8)) {
    __wake_up(param_1 + 0x5f8,3,0,0,param_4);
  }
  if ((*(int *)(param_1 + 0x60c) < 0x10) && (-1 < param_3)) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if ((*(int *)(param_1 + 0x28) != 0) &&
         (iVar1 = zone_balanced(param_1,param_2,param_3), iVar1 == 0)) {
        return 0;
      }
      param_1 = param_1 + 0x2e0;
    } while (iVar2 <= param_3);
  }
  return 1;
}
