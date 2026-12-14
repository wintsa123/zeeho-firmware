// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f5825c，根据条件分支处理。
// 名称：FUN_00f40ccc
// 地址：0xf40ccc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f40ccc(void)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  _DAT_9c00005c = 0x3000300;
  FUN_00f5825c(1);
  _DAT_9c00005c = 0x3000000;
  FUN_00f5825c(1);
  _DAT_9c004af0 = 0x87474002;
  _DAT_9c004b70 = 0x87474004;
  _DAT_9c004af8 = 0x88;
  _DAT_9c004b78 = 0x88;
  FUN_00f5825c(1);
  _DAT_9c004af8 = 0x80;
  _DAT_9c004b78 = 0x80;
  FUN_00f5825c(1);
  _DAT_9c004af8 = 0x88;
  _DAT_9c004b78 = 0x88;
  FUN_00f5825c(1);
  _DAT_9c004af8 = 0x80;
  _DAT_9c004b78 = 0x80;
  FUN_00f5825c(1);
  _DAT_9c004af8 = 0;
  _DAT_9c004b78 = 0;
  FUN_00f5825c(0x14);
  _DAT_9c00005c = 0xc000c0;
  FUN_00f5825c(1);
  _DAT_9c00005c = 0xc00000;
  _DAT_9c004acc = _DAT_9c004acc | 0xf;
  _DAT_9c004b4c = _DAT_9c004b4c | 0xf;
  uVar1 = _DAT_9c00af18 & 0x1f;
  if (uVar1 == 0) {
    uVar1 = 0xd;
  }
  else if (uVar1 < 0xc) {
    uVar1 = uVar1 + 2;
  }
  uVar2 = (_DAT_9c00af18 & 0x1fff) >> 8;
  bVar3 = uVar2 == 0;
  if (bVar3) {
    uVar2 = 0xd;
  }
  _DAT_9c004a9c = uVar1 | _DAT_9c004a9c & 0xffffffe0;
  if ((!bVar3) && (uVar2 < 0xc)) {
    uVar2 = uVar2 + 2;
  }
  _DAT_9c004b1c = uVar2 | _DAT_9c004b1c & 0xffffffe0;
  uVar1 = (_DAT_9c00af18 & 0xff) >> 5;
  if (uVar1 != 0) {
    _DAT_9c004ae4 = uVar1 | _DAT_9c004ae4 & 0xfffffff8;
  }
  uVar1 = (_DAT_9c00af18 & 0xffff) >> 0xd;
  if (uVar1 != 0) {
    _DAT_9c004b64 = uVar1 | _DAT_9c004b64 & 0xfffffff8;
  }
  return;
}
