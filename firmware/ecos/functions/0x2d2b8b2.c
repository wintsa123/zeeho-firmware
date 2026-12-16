// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfffffffe。
// 名称：FUN_ram_02d2b8b2
// 地址：0x2d2b8b2
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2b8b2(int param_1)

{
  if (param_1 == 1) {
    _DAT_ram_9c0108e4 = _DAT_ram_9c0108e4 | 1;
  }
  else {
    _DAT_ram_9c0108e4 = _DAT_ram_9c0108e4 & 0xfffffffe;
  }
  return;
}
