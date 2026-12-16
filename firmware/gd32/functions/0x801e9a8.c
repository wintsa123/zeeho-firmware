// 功能：按原值 & 0xf | 输入值 << 4 更新 0x200018c0。
// 名称：FUN_0801e9a8
// 地址：0x801e9a8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801e9a8(char param_1)

{
  DAT_200018c0 = DAT_200018c0 & 0xf | param_1 << 4;
  return;
}
