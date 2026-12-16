// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02fba590，使用常量 0x450fbaf，返回处理结果。
// 名称：FUN_ram_02e6d09e
// 地址：0x2e6d09e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6d09e(uint param_1)

{
  return (int)(char)(&DAT_ram_02fba590)[(param_1 & -param_1) * 0x450fbaf >> 0x1a];
}
