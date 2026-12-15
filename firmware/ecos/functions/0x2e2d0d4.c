// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfffffbff、0x400。
// 名称：FUN_ram_02e2d0d4
// 地址：0x2e2d0d4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2d0d4(int param_1)

{
  if (param_1 == 0) {
    _DAT_ram_9c00793c = _DAT_ram_9c00793c & 0xfffffbff;
  }
  else {
    _DAT_ram_9c00793c = _DAT_ram_9c00793c | 0x400;
  }
  return;
}
