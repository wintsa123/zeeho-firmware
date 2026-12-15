// 功能：将输入加 5000 后写入单线报文字段 0x200018c3。
// 名称：FUN_0801e9e4
// 地址：0x801e9e4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801e9e4(short param_1)

{
  _DAT_200018c3 = param_1 + 5000;
  return;
}
