// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9c2ea，根据条件分支处理。
// 名称：FUN_ram_02d926b0
// 地址：0x2d926b0
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d926b0(void)

{
  int unaff_gp;

  _DAT_ram_9c00d9c8 = FUN_ram_02d9c2ea();
  if ((*(byte *)(unaff_gp + 0x2e0) & 1) != 0) {
    _DAT_ram_9c00ef00 = 0xfff;
    _DAT_ram_9c00ef08 = 0x1f;
    _DAT_ram_9c00ef0c = 1;
    _DAT_ram_9c00ef10 = 0xff;
    _DAT_ram_9c00ef14 = 7;
    _DAT_ram_9c00ef18 = 7;
    _DAT_ram_9c00ef1c = 7;
    _DAT_ram_9c00ef20 = 0x3ff;
    _DAT_ram_9c00ef24 = 7;
    _DAT_ram_9c00ef28 = 0x3f;
    _DAT_ram_9c00ef2c = 0x1f;
    _DAT_ram_9c00ef30 = 0x3f;
    _DAT_ram_9c00ef34 = 7;
    _DAT_ram_9c00ef38 = 1;
    _DAT_ram_9c00ef3c = 1;
    _DAT_ram_9c00ef40 = 0x7f;
    _DAT_ram_9c00ef44 = 1;
  }
  _DAT_ram_9c00ef04 = 3;
  return;
}
