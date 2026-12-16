// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2c100、FUN_ram_02e2c16c，返回处理结果。
// 名称：FUN_ram_02e302fc
// 地址：0x2e302fc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_02e302fc(void)

{
  uint uVar1;

  FUN_ram_02e2c100();
  uVar1 = _DAT_ram_9c150040;
  FUN_ram_02e2c16c();
  return uVar1 >> 0xc & 1;
}
