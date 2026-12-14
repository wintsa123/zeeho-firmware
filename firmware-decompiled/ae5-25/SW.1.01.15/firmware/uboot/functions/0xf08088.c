// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00f59d0c、FUN_00f1a4a8、FUN_00f19ce4、FUN_00f0784c、FUN_00f58e68，使用字符串 "%s: can\'t malloc page "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f08088
// 地址：0xf08088
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f08088(int param_1,undefined4 param_2,uint param_3,int param_4,int *param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,
                undefined4 param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r2;
  int iVar5;
  int extraout_r2_00;
  int extraout_r3;
  int extraout_r3_00;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  uint local_38;
  int iStack_34;
  int local_24;

  FUN_00f59d0c(param_3,param_4,*(undefined4 *)(param_1 + 0x10),0);
  if (extraout_r2 == 0 && extraout_r3 == 0) {
    iVar1 = FUN_00f1a4a8(*(undefined4 *)(param_1 + 0x14));
    if (iVar1 == 0) {
      FUN_00f19ce4("%s: can\'t malloc page\n","sp_nand_read_bblk");
      return -0xc;
    }
    iVar2 = FUN_00f0784c(param_1);
    if (iVar2 != 0) {
      iVar7 = 0;
      iVar3 = FUN_00f58e68(*param_5 + -1 + iVar2,iVar2);
      FUN_00f19ce4("%s: read bblk off=0x%x nsect=%u no_skip=%d\n","sp_nand_read_bblk",param_3,iVar3,
                   param_10);
      local_38 = param_3;
      iStack_34 = param_4;
      for (iVar8 = 0; iVar8 != iVar3; iVar8 = iVar8 + 1) {
        iVar4 = FUN_00f07be0(param_1,param_10,param_7,param_8,iVar1,local_38,iVar2,param_10,
                             &local_24);
        if ((iVar8 != iVar3 + -1) ||
           (FUN_00f59054(*param_5,iVar2), iVar5 = extraout_r1, extraout_r1 == 0)) {
          iVar5 = iVar2;
        }
        FUN_00f083a8(param_9,iVar1,iVar5);
        if (iVar4 == 0) {
          iVar4 = iVar7;
        }
        iVar7 = iVar4;
        FUN_00f59d0c(local_38,iStack_34,*(undefined4 *)(param_1 + 0x10),0);
        if ((extraout_r2_00 == 0 && extraout_r3_00 == 0) && (local_24 != 0)) {
          FUN_00f19ce4("skip %d\n");
          uVar6 = *(int *)(param_1 + 0x10) * local_24;
          bVar9 = CARRY4(local_38,uVar6);
          local_38 = local_38 + uVar6;
          iStack_34 = iStack_34 + (uint)bVar9;
        }
        param_9 = param_9 + iVar2;
        bVar9 = CARRY4(local_38,*(uint *)(param_1 + 0x14));
        local_38 = local_38 + *(uint *)(param_1 + 0x14);
        iStack_34 = iStack_34 + (uint)bVar9;
      }
      FUN_00f1a278(iVar1);
      return iVar7;
    }
    FUN_00f1a278(iVar1);
  }
  else {
    FUN_00f19ce4("%s: offset must be aligned to block\n","sp_nand_read_bblk");
  }
  return -0x16;
}
