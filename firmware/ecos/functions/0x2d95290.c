// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9b9da、FUN_ram_02d93954、FUN_ram_02d9ba10、FUN_ram_02d94fc8、FUN_ram_02d95222，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d95290
// 地址：0x2d95290
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d95290(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1d0);
  _DAT_ram_9c00d0b4 = 0xfe;
  if (*(char *)(iVar1 + 0x2d2d1) != '\0') {
    FUN_ram_02d9b9da(*(undefined1 *)(iVar1 + 0x2d2cf));
    FUN_ram_02d93954(param_1);
    FUN_ram_02d9ba10(*(undefined1 *)(iVar1 + 0x2d2cf));
  }
  if (*(char *)(iVar1 + 0x2d2d0) != '\0') {
    FUN_ram_02d94fc8(iVar1);
  }
  FUN_ram_02d95222(iVar1);
  if ((*(byte *)(iVar1 + 0x2d340) & 1) != 0) {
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
  _DAT_ram_9c000044 = 0;
  _DAT_ram_9c000048 = 0;
  _DAT_ram_9c00004c = 0;
  _DAT_ram_9c000050 = 0;
  _DAT_ram_9c000054 = 0;
  _DAT_ram_9c00ec4c = _DAT_ram_9c00ec4c | 8;
  _DAT_ram_9c00d9c8 = FUN_ram_02d9c2ea();
  return;
}
