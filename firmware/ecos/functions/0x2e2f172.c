// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2c036、FUN_ram_02e2c0a2，读写参数对象字段。
// 名称：FUN_ram_02e2f172
// 地址：0x2e2f172
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2f172(byte *param_1)

{
  FUN_ram_02e2c036();
  *param_1 = (byte)((uint)_DAT_ram_9c008024 >> 8) & 1;
  FUN_ram_02e2c0a2();
  return;
}
