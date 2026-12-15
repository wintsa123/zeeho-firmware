// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1fff。
// 名称：FUN_ram_02d2c29a
// 地址：0x2d2c29a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2c29a(uint *param_1,uint *param_2)

{
  *param_1 = _DAT_ram_9c004ef2 & 0x1fff;
  *param_2 = _DAT_ram_9c004ef6 & 0x1fff;
  return;
}
