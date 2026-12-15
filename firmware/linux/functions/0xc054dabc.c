// 功能：时钟核心卡释放函数（kref 归零回调）：依次 kfree 时钟名、按父时钟数量循环 kfree_const 每个父名称字符串、释放父名数组和父指针数组，最后 kfree 整个 clk_core 结构（param_1 为内嵌成员偏移）。
// 名称：__clk_release
// 地址：0xc054dabc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __clk_release(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  uint uVar1;

  uVar1 = (uint)*(byte *)(param_1 + -0x58);
  kfree(*(undefined4 *)(param_1 + -0x5c));
  while (uVar1 != 0) {
    uVar1 = uVar1 - 1;
    kfree_const(*(undefined4 *)(*(int *)(param_1 + -0x60) + uVar1 * 4));
  }
  kfree(*(undefined4 *)(param_1 + -0x60));
  kfree_const(*(undefined4 *)(param_1 + -0x74));
  kfree(param_1 + -0x74,extraout_r1,extraout_r2,param_4);
  return;
}
