// 功能：从设备树读取指定 clock 并添加到设备 PM clock 列表。
// 名称：of_pm_clk_add_clk
// 地址：0xc058b658
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 of_pm_clk_add_clk(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (param_2 == 0 || *(int *)(param_1 + 0xf8) == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}
