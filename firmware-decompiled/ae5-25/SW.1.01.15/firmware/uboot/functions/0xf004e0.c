// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58e68，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f004e0
// 地址：0xf004e0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f004e0(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_r9;

  iVar4 = *(int *)(unaff_r9 + 0x80);
  iVar1 = FUN_00f58e68(0xffffffff,iVar4);
  _DAT_9c0031e8 = 0x1234;
  uVar3 = _DAT_9c0031e0 | _DAT_9c0031e4 << 0x10;
  if ((uint)(iVar4 * iVar1) <= uVar3) {
    *(int *)(unaff_r9 + 0x88) = iVar1 * 1000 + *(int *)(unaff_r9 + 0x88);
    _DAT_9c003180 = 0;
    _DAT_9c003184 = 0;
    uVar3 = 0;
    _DAT_9c003188 = 0;
  }
  iVar5 = *(int *)(unaff_r9 + 0x88);
  uVar2 = FUN_00f58e68(iVar4,1000);
  iVar1 = FUN_00f58e68(uVar3,uVar2);
  return iVar1 + iVar5;
}
