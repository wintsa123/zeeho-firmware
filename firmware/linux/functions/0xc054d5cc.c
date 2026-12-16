// 功能：递归准备时钟：prepare_count 非 0 时直接递增返回 0；为 0 时先递归调用 clk_core_prepare(parent)，再调用 clk_hw_ops->prepare（ops+0）打开硬件，失败时回滚调用 clk_core_unprepare(parent) 并返回错误码，成功后递增 prepare_count。
// 名称：clk_core_prepare
// 地址：0xc054d5cc
// 组件：Linux
// 反编译器：Ghidra 12.2

int clk_core_prepare(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 == 0) {
    iVar1 = clk_core_prepare(*(undefined4 *)(param_1 + 0x10));
    if (iVar1 != 0) {
      return iVar1;
    }
    if (((code *)**(undefined4 **)(param_1 + 4) != (code *)0x0) &&
       (iVar1 = (*(code *)**(undefined4 **)(param_1 + 4))(*(undefined4 *)(param_1 + 8)), iVar1 != 0)
       ) {
      clk_core_unprepare(*(undefined4 *)(param_1 + 0x10));
      return iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x40) = iVar1 + 1;
  return 0;
}
