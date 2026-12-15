// 功能：释放 mq 队列内部的动态分配：释放 ctx_map、硬件队列上下文数组与各 hctx，以及每个软件 ctx 的分配和 percpu 数据。
// 名称：blk_mq_release
// 地址：0xc0522718
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_release(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar2 = *(uint *)(param_1 + 0x80);
  iVar1 = *(int *)(param_1 + 0x7c);
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      iVar4 = *(int *)(iVar1 + uVar3 * 4);
      if (iVar4 != 0) {
        kfree(*(undefined4 *)(iVar4 + 0x48));
        kfree(iVar4);
        iVar1 = *(int *)(param_1 + 0x7c);
        uVar2 = *(uint *)(param_1 + 0x80);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  *(undefined4 *)(param_1 + 0x70) = 0;
  kfree();
  free_percpu(*(undefined4 *)(param_1 + 0x74));
  return;
}
