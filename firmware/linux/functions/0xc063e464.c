// 功能：销毁 mq 调度器：遍历其私有 qdisc 数组并逐个 qdisc_destroy 释放，最后 kfree 数组所在内存。
// 名称：mq_destroy
// 地址：0xc063e464
// 组件：Linux
// 反编译器：Ghidra 12.2

void mq_destroy(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0xc0);
  if (iVar2 == 0) {
    return;
  }
  uVar3 = 0;
  iVar4 = **(int **)(param_1 + 0x2c);
  if (*(int *)(iVar4 + 0x22c) != 0) {
    do {
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      if (*(int *)(iVar2 + iVar1) == 0) break;
      qdisc_destroy();
      iVar2 = *(int *)(param_1 + 0xc0);
    } while (uVar3 < *(uint *)(iVar4 + 0x22c));
  }
  kfree(iVar2);
  return;
}
