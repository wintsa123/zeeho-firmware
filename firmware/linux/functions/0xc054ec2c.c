// 功能：按名称查找 clk_core 并返回对应 clk 句柄：调用 clk_core_lookup，找到则返回 core 对应 hw 中的 clk 指针
// 名称：__clk_lookup
// 地址：0xc054ec2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __clk_lookup(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = clk_core_lookup();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 8) + 4);
  }
  return uVar2;
}
