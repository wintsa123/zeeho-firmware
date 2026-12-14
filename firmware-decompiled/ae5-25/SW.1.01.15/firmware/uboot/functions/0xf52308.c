// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、s、FUN_00f58db0、FUN_00f52060，使用字符串 "yaffs: No object to verify "，并访问全局量 LAB_00f52380，根据条件分支处理。
// 名称：FUN_00f52308
// 地址：0xf52308
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f52308(int param_1)

{
  undefined4 uVar1;
  uint extraout_r2;
  uint uVar2;
  int iVar3;
  int extraout_r3;
  int iVar4;
  int *piVar5;

  if (param_1 == 0) {
    if ((_DAT_00f999e0 & 0xf0000000) != 0) {
      FUN_00f19ce4("yaffs: No object to verify\n");
    }
    uVar1 = 0x1af;
  }
  else {
    if ((_DAT_00f999e0 & 0x50000) == 0) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0x1c);
    uVar2 = _DAT_00f999e0;
    if (iVar3 != 0) goto LAB_00f52380;
    if ((_DAT_00f999e0 & 0xf0000000) != 0) {
      FUN_00f19ce4("yaffs: Object does not have parent\n");
    }
    uVar1 = 0x1b8;
  }
  while( true ) {
    while( true ) {
      FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_verify.c",uVar1,
                   "yaffs_verify_obj_in_dir");
      FUN_00f58db0(&LAB_00f5e6e8_1);
      uVar2 = extraout_r2;
      iVar3 = extraout_r3;
LAB_00f52380:
      if (*(int *)(iVar3 + 100) == 3) break;
      if ((uVar2 & 0xf0000000) != 0) {
        FUN_00f19ce4("yaffs: Parent is not directory\n");
      }
      uVar1 = 0x1be;
    }
    iVar4 = 0;
    piVar5 = *(int **)(iVar3 + 0x68);
    while (piVar5 != (int *)(*(int *)(param_1 + 0x1c) + 0x68)) {
      iVar3 = (int)(piVar5 + -8);
      FUN_00f52060(iVar3);
      piVar5 = (int *)*piVar5;
      if (param_1 == iVar3) {
        iVar4 = iVar4 + 1;
      }
    }
    if (iVar4 == 1) break;
    if ((_DAT_00f999e0 & 0xf0000000) != 0) {
      FUN_00f19ce4("yaffs: Object in directory %d times\n",iVar4);
    }
    uVar1 = 0x1ce;
  }
  return;
}
