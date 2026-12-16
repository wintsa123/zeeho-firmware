// 功能：返回表达式 (*(uint *)(param_1 + 8) & param_2) != 0 的值。
// 名称：FUN_0801213a
// 地址：0x801213a
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_0801213a(int param_1,uint param_2)

{
  return (*(uint *)(param_1 + 8) & param_2) != 0;
}
