// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfffffffe。
// 名称：FUN_ram_02e2cee4
// 地址：0x2e2cee4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2cee4(int param_1)

{
  if (param_1 == 0) {
    _DAT_ram_9c007900 = _DAT_ram_9c007900 & 0xfffffffe;
  }
  else {
    _DAT_ram_9c007900 = _DAT_ram_9c007900 | 1;
  }
  return;
}
