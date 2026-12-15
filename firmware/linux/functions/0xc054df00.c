// 功能：在 prepare 锁保护下获取时钟精度：core 非空且 flags 第 8 位置位时先调用 __clk_recalc_accuracies 刷新子树精度，再返回 core+0x4c 缓存的 accuracy 值；空 core 返回 0，最后解锁。
// 名称：clk_core_get_accuracy
// 地址：0xc054df00
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_core_get_accuracy(int param_1)

{
  undefined4 uVar1;

  clk_prepare_lock();
  uVar1 = 0;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x34) << 0x17 < 0) {
      __clk_recalc_accuracies(param_1);
    }
    uVar1 = *(undefined4 *)(param_1 + 0x4c);
  }
  clk_prepare_unlock();
  return uVar1;
}
