// 功能：实现 thunk_FUN_00f003e8：处理相关业务逻辑；调用 FUN_00f58e68，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：thunk_FUN_00f003e8
// 地址：0xf005e4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00f003e8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r9;

  uVar5 = *(uint *)(unaff_r9 + 0x80);
  iVar1 = FUN_00f58e68(0xffffffff,uVar5);
  if (uVar5 < 1000000) {
    iVar2 = FUN_00f58e68(uVar5,10000);
    uVar4 = FUN_00f58e68(iVar2 * param_1,100);
  }
  else {
    iVar2 = FUN_00f58e68(uVar5,1000000);
    uVar4 = iVar2 * param_1;
  }
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  _DAT_9c0031e8 = 0x1234;
  uVar6 = _DAT_9c0031e0 | _DAT_9c0031e4 << 0x10;
  if (uVar5 * iVar1 - uVar6 < uVar4) {
    iVar2 = *(int *)(unaff_r9 + 0x88);
    uVar3 = FUN_00f58e68(uVar5,1000);
    iVar1 = FUN_00f58e68(uVar6,uVar3);
    *(int *)(unaff_r9 + 0x88) = iVar1 + iVar2;
    _DAT_9c003180 = 0;
    _DAT_9c003184 = 0;
    uVar6 = 0;
    _DAT_9c003188 = 0;
  }
  do {
    _DAT_9c0031e8 = 0x1234;
  } while ((_DAT_9c0031e0 | _DAT_9c0031e4 << 0x10) < uVar6 + uVar4);
  return;
}
