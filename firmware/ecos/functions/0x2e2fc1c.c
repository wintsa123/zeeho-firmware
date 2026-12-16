// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2c100、FUN_ram_02e2c16c，读写参数对象字段。
// 名称：FUN_ram_02e2fc1c
// 地址：0x2e2fc1c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2fc1c(byte *param_1,undefined2 *param_2)

{
  FUN_ram_02e2c100();
  *param_1 = (byte)_DAT_ram_9c150028 & 0x3f;
  *param_2 = (short)((uint)_DAT_ram_9c150028 >> 8);
  FUN_ram_02e2c16c();
  return;
}
