// 功能：从参数相关的表达式中提取最低位。
// 名称：FUN_ram_02ddc45c
// 地址：0x2ddc45c
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02ddc45c(uint param_1)

{
  return *(uint *)((param_1 >> 5) * 4 + -0x63fffca0) >> (param_1 & 0x1f) & 1;
}
