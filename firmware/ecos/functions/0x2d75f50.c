// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x1cd4，返回处理结果。
// 名称：FUN_ram_02d75f50
// 地址：0x2d75f50
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d75f50(uint param_1)

{
  int unaff_gp;

  return (uint)*(byte *)(*(int *)(unaff_gp + -0x1cd4) + param_1 * 8 + 0x78) & 1 << (param_1 & 7);
}
