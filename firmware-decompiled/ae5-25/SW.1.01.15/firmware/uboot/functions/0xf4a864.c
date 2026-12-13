// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 300 处的操作。
// 名称：FUN_00f4a864
// 地址：0xf4a864
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f4a864(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int extraout_r3;
  undefined8 uVar4;

  iVar2 = *(int *)(param_1 + 300);
  if (iVar2 < 1) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0xd0);
  if ((iVar2 < iVar3) || (*(int *)(param_1 + 0xd4) < iVar2)) {
    if ((_DAT_00f999e0 & 0x40000000) != 0) {
      FUN_00f19ce4("yaffs: **>> yaffs: get_block_info block %d is not valid\n");
    }
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_getblockinfo.h",0x1e,
                 "yaffs_get_block_info",param_4);
    uVar4 = FUN_00f58db0(&LAB_00f5e6e8_1);
    iVar2 = (int)((ulonglong)uVar4 >> 0x20);
    param_1 = (int)uVar4;
    iVar3 = extraout_r3;
  }
  iVar2 = *(int *)(param_1 + 0x118) + (iVar2 - iVar3) * 8;
  bVar1 = *(byte *)(iVar2 + 2);
  if (bVar1 >> 4 == 4) {
    *(byte *)(iVar2 + 2) = bVar1 & 0xf | 0x50;
    *(undefined4 *)(param_1 + 300) = 0xffffffff;
  }
  return;
}
