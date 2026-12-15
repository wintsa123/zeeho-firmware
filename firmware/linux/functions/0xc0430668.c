// 功能：在 raw 通知链注册回调：按 priority 找到插入位置并把 notifier_block 串入链表，返回 0。
// 名称：raw_notifier_chain_register
// 地址：0xc0430668
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 raw_notifier_chain_register(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    do {
      if (*(int *)(iVar1 + 8) < *(int *)(param_2 + 8)) break;
      param_1 = (int *)(iVar1 + 4);
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0);
  }
  *(int *)(param_2 + 4) = iVar1;
  *param_1 = param_2;
  return 0;
}
