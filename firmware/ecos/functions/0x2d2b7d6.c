// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfd3、0x7fff、0x1f0。
// 名称：FUN_ram_02d2b7d6
// 地址：0x2d2b7d6
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2b7d6(int param_1)

{
  if (param_1 == 0) {
    _DAT_ram_9c00a840 = 0xfd3;
    _DAT_ram_9c00a844 = 0x7fff;
    _DAT_ram_9c00a848 = 0x1f0;
  }
  else {
    if (param_1 == 1) {
      _DAT_ram_9c00a844 = 0x1d55;
    }
    else {
      if (param_1 != 2) {
        return;
      }
      _DAT_ram_9c00a844 = 0x1ce7;
    }
    _DAT_ram_9c00a840 = 0x7d3;
    _DAT_ram_9c00a848 = 0x150;
  }
  return;
}
