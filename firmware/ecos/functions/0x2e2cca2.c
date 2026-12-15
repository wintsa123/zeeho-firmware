// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xfff、0xfffff000。
// 名称：FUN_ram_02e2cca2
// 地址：0x2e2cca2
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2cca2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  _DAT_ram_9c0078ec = param_1 & 0xfff | _DAT_ram_9c0078ec & 0xfffff000;
  _DAT_ram_9c0078f0 = param_2 & 0xfff | _DAT_ram_9c0078f0 & 0xfffff000;
  _DAT_ram_9c0078f4 = param_3 & 0xfff | _DAT_ram_9c0078f4 & 0xfffff000;
  _DAT_ram_9c0078f8 = param_4 & 0xfff | _DAT_ram_9c0078f8 & 0xfffff000;
  return;
}
