// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x20874、0xff8fffff、0x100000。
// 名称：FUN_ram_02e556c4
// 地址：0x2e556c4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e556c4(void)

{
  int unaff_gp;

  if ((*(uint *)(unaff_gp + 0x20874) >> 0x14 & 7) == 0) {
    _DAT_ram_9c001e14 = _DAT_ram_9c001e14 & 0xff8fffff;
  }
  else {
    _DAT_ram_9c001e14 = _DAT_ram_9c001e14 & 0xff8fffff | 0x100000;
  }
  return;
}
