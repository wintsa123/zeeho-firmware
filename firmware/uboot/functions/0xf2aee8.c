// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f2aee8
// 地址：0xf2aee8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2aee8(void)

{
  int iVar1;

  _DAT_00f97a94 = 0;
  iVar1 = _DAT_00f97a90;
  while( true ) {
    if (*(byte *)(iVar1 + 0x12) == 0) {
      return;
    }
    if (7 < *(byte *)(iVar1 + 0x12)) break;
    _DAT_00f97a94 = _DAT_00f97a94 + 1;
    iVar1 = iVar1 + 4;
    if (_DAT_00f97a94 == 0x14) {
      return;
    }
  }
  _DAT_00f97a94 = 0;
  return;
}
