// 功能：功能未能确认；可见将 param_1 写入 param_2 偏移 0x1c 处的操作。
// 名称：FUN_00f4aefc
// 地址：0xf4aefc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f4aefc(int param_1,byte *param_2)

{
  byte *extraout_r1;
  byte *pbVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    if ((_DAT_00f999e0 & 0xf0000000) != 0) {
      FUN_00f19ce4("yaffs: tragedy: Trying to add an object to a null pointer directory\n");
    }
  }
  else {
    pbVar1 = param_2;
    if (*(int *)(param_1 + 100) == 3) goto LAB_00f4af74;
    if ((_DAT_00f999e0 & 0xf0000000) != 0) {
      FUN_00f19ce4("yaffs: tragedy: Trying to add an object to a non-directory\n");
    }
  }
  do {
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_guts.c");
    FUN_00f58db0(&LAB_00f5e6e8_1);
    pbVar1 = extraout_r1;
LAB_00f4af74:
  } while (*(int *)(pbVar1 + 0x24) == 0);
  FUN_00f51f8c();
  FUN_00f4a3c8(param_2);
  iVar2 = *(int *)(param_1 + 0x68);
  *(byte **)(iVar2 + 4) = param_2 + 0x20;
  *(int **)(param_2 + 0x24) = (int *)(param_1 + 0x68);
  iVar3 = *(int *)(param_2 + 8);
  *(int *)(param_2 + 0x20) = iVar2;
  *(byte **)(param_1 + 0x68) = param_2 + 0x20;
  iVar2 = *(int *)(iVar3 + 0xd98);
  *(int *)(param_2 + 0x1c) = param_1;
  if ((param_1 == iVar2) || (param_1 == *(int *)(iVar3 + 0xd9c))) {
    *param_2 = *param_2 | 4;
    *(int *)(iVar3 + 0xda8) = *(int *)(iVar3 + 0xda8) + 1;
    *param_2 = *param_2 & 0xef;
  }
  FUN_00f51f8c(param_1);
  FUN_00f52308(param_2);
  return;
}
