// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfff。
// 名称：FUN_ram_02e2cf50
// 地址：0x2e2cf50
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2cf50(ushort *param_1,ushort *param_2)

{
  *param_1 = (ushort)_DAT_ram_9c007910 & 0xfff;
  *param_2 = (ushort)_DAT_ram_9c007914 & 0xfff;
  return;
}
