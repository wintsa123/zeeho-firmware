// 功能：功能未能确认；检查 _DAT_00f999e0 与掩码 0xf0000000 按位与的结果是否为零。
// 名称：FUN_00f4c5b8
// 地址：0xf4c5b8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f4c5b8(byte *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;

  iVar4 = param_2;
  if (param_2 == 0) {
    iVar4 = *(int *)(param_1 + 0x1c);
  }
  pbVar1 = param_1;
  if (*(int *)(iVar4 + 100) != 3) {
    if ((_DAT_00f999e0 & 0xf0000000) != 0) {
      FUN_00f19ce4("yaffs: tragedy: yaffs_change_obj_name: new_dir is not a directory\n");
    }
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_guts.c",0x533,
                 "yaffs_change_obj_name",pbVar1,param_2);
    pbVar1 = (byte *)FUN_00f58db0(&LAB_00f5e6e8_1);
  }
  bVar5 = iVar4 == *(int *)(*(int *)(pbVar1 + 8) + 0xd98);
  bVar6 = iVar4 == *(int *)(*(int *)(pbVar1 + 8) + 0xd9c);
  iVar2 = FUN_00f4c45c(iVar4,param_3);
  if (((bVar6 || bVar5) || param_4 != 0) || (uVar3 = 0, iVar2 == 0 || 0 < param_5)) {
    if (*(int *)(iVar4 + 100) == 3) {
      FUN_00f4a908(param_1,param_3);
      *param_1 = *param_1 | 0x40;
      FUN_00f4aefc(iVar4,param_1);
      if (bVar5) {
        *param_1 = *param_1 | 4;
      }
      uVar3 = FUN_00f4d318(param_1,param_3,0,bVar6,param_5,0);
      uVar3 = ~uVar3 >> 0x1f;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
