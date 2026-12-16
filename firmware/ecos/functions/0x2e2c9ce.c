// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfff。
// 名称：FUN_ram_02e2c9ce
// 地址：0x2e2c9ce
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2c9ce(ushort *param_1,ushort *param_2)

{
  *param_1 = (ushort)_DAT_ram_9c0078a0 & 0xfff;
  *param_2 = (ushort)_DAT_ram_9c0078a4 & 0xfff;
  return;
}
