// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bfe2、FUN_ram_02d1c010。
// 名称：FUN_ram_02db1238
// 地址：0x2db1238
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02db1238(void)

{
  _DAT_ram_9c003680 = _DAT_ram_9c003680 & 0xffef;
  _DAT_ram_9c003784 = 0;
  FUN_ram_02d1bfe2(0x31);
  FUN_ram_02d1c010(0x31);
  return;
}
