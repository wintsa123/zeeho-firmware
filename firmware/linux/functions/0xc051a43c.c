// 功能：释放请求克隆准备阶段生成的 bio：反复取出 queuelist 首元素，调用 bio_put 并清空请求 bio 指针，直到链表为空。
// 名称：blk_rq_unprep_clone
// 地址：0xc051a43c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_rq_unprep_clone(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x40);
  while (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x40) = *puVar1;
    bio_put();
    puVar1 = *(undefined4 **)(param_1 + 0x40);
  }
  return;
}
