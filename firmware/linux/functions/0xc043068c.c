// 功能：从 raw 通知链注销回调：遍历链表查找匹配的 notifier_block，摘除后返回 0，未找到返回 -ENOENT。
// 名称：raw_notifier_chain_unregister
// 地址：0xc043068c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 raw_notifier_chain_unregister(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  if (param_2 != iVar1) {
    do {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar2 + 4);
      if (iVar1 == 0) {
        return 0xfffffffe;
      }
    } while (param_2 != iVar1);
    param_1 = (int *)(iVar2 + 4);
  }
  *param_1 = *(int *)(param_2 + 4);
  return 0;
}
