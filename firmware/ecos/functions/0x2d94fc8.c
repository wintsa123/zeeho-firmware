// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2d2cf、0x2d2d0、0x2d340。
// 名称：FUN_ram_02d94fc8
// 地址：0x2d94fc8
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d94fc8(int param_1)

{
  uint uVar1;
  int iVar2;
  int unaff_gp;

  uVar1 = (uint)*(byte *)(param_1 + 0x2d2cf);
  if (*(char *)(param_1 + 0x2d2d0) == '\0') {
    if ((*(byte *)(param_1 + 0x2d340) >> 4 & 1) != 0) {
      _DAT_ram_9c00efa4 = *(int *)(unaff_gp + 0x1842c + uVar1 * 0xc) + 0x80000;
    }
  }
  else {
    _DAT_ram_9c00d8a4 = *(int *)(unaff_gp + 0x1842c + uVar1 * 0xc) + 0x80000;
  }
  if (((_DAT_ram_9c00d8a0 & 1) != 0) && (uVar1 == 0)) {
    _DAT_ram_9c00d884 = 0;
    _DAT_ram_9c00d8a0 = 0;
  }
  if ((((*(byte *)(param_1 + 0x2d340) >> 4 & 1) != 0) && ((_DAT_ram_9c00efa0 & 1) != 0)) &&
     (uVar1 == 1)) {
    _DAT_ram_9c00ef84 = 0;
    _DAT_ram_9c00efa0 = 0;
  }
  if (*(char *)(param_1 + 0x2d2d0) == '\0') {
    return;
  }
  iVar2 = 0x1f6;
  do {
    if ((_DAT_ram_9c00d920 >> 2 & 1) == 0) break;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  _DAT_ram_9c00d924 = *(int *)(unaff_gp + 0x1842c + uVar1 * 0xc) + 0x80000;
  iVar2 = 0x1f6;
  _DAT_ram_9c00d908 = 0x20;
  _DAT_ram_9c00d90c = 4;
  do {
    if ((_DAT_ram_9c00d920 >> 1 & 1) != 0) {
      _DAT_ram_9c00d904 = 0;
      _DAT_ram_9c00d908 = 0x20;
      _DAT_ram_9c00d90c = 4;
      return;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  _DAT_ram_9c00d904 = 0;
  return;
}
