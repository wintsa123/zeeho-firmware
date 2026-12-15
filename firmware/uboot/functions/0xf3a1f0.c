// 功能：返回表达式 *(undefined1 *)**(undefined4 **)(param_1 + 0xa4) 的值。
// 名称：FUN_00f3a1f0
// 地址：0xf3a1f0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined1 FUN_00f3a1f0(int param_1)

{
  return *(undefined1 *)**(undefined4 **)(param_1 + 0xa4);
}
