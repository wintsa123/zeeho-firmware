// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xf0000。
// 名称：FUN_ram_02e31cbe
// 地址：0x2e31cbe
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e31cbe(uint param_1)

{
  if (0xb < (param_1 & 0xf)) {
    param_1 = 0xb;
  }
  _DAT_ram_9c000210 = (param_1 & 0xf | 0xf0000) << 8;
  return;
}
