// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f59074、FUN_00f59294、FUN_00f46478、FUN_00f19ce4、s，使用字符串 "yaffs: Deleting invalid chunk %d "，并访问全局量 LAB_00f5e6e8_1，根据条件分支处理。
// 名称：FUN_00f4b8e4
// 地址：0xf4b8e4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f4b8e4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined1 auStack_68 [24];
  undefined4 local_50;

  if (0 < param_2) {
    uVar7 = *(undefined4 *)(param_1 + 0xc);
    *(int *)(param_1 + 0xe50) = *(int *)(param_1 + 0xe50) + 1;
    iVar3 = FUN_00f59074(param_2,uVar7);
    FUN_00f59294(param_2,uVar7);
    iVar4 = FUN_00f46478(param_1,iVar3,extraout_r1);
    if ((iVar4 == 0) && ((_DAT_00f999e0 & 0x10000) != 0)) {
      FUN_00f19ce4("yaffs: Deleting invalid chunk %d\n",param_2);
    }
    iVar4 = *(int *)(param_1 + 0xd0);
    if ((iVar3 < iVar4) || (*(int *)(param_1 + 0xd4) < iVar3)) {
      if ((_DAT_00f999e0 & 0x40000000) != 0) {
        FUN_00f19ce4("yaffs: **>> yaffs: get_block_info block %d is not valid\n",iVar3);
      }
      FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_getblockinfo.h",0x1e,
                   "yaffs_get_block_info");
      FUN_00f58db0(&LAB_00f5e6e8_1);
    }
    iVar9 = *(int *)(param_1 + 0x118);
    iVar4 = iVar3 - iVar4;
    iVar8 = iVar9 + iVar4 * 8;
    FUN_00f52ec4(param_1,iVar3,iVar8);
    if ((_DAT_00f999e0 & 0x200) != 0) {
      FUN_00f19ce4("yaffs: line %d delete of chunk %d\n",param_4,param_2);
    }
    if (((*(int *)(param_1 + 0x30) == 0) && (param_3 != 0)) && (*(byte *)(iVar8 + 2) >> 4 != 8)) {
      FUN_00f57fa0(auStack_68,0,0x48);
      local_50 = 1;
      FUN_00f4fd14(param_1,param_2,0,auStack_68);
    }
    else {
      *(int *)(param_1 + 0xe54) = *(int *)(param_1 + 0xe54) + 1;
    }
    bVar2 = *(byte *)(iVar8 + 2) >> 4;
    bVar5 = bVar2 + 0xc & 0xf;
    bVar10 = 1 < bVar2;
    if (bVar2 != 2) {
      bVar10 = bVar5 != 0;
    }
    if ((!bVar10 || (bVar2 == 2 || bVar5 == 1)) || (bVar2 == 8)) {
      *(int *)(param_1 + 0xd4c) = *(int *)(param_1 + 0xd4c) + 1;
      FUN_00f46320(param_1,iVar3,extraout_r1);
      uVar6 = *(uint *)(iVar9 + iVar4 * 8);
      uVar1 = ((uVar6 & 0xfffff) >> 10) + 0x3ff & 0x3ff;
      *(uint *)(iVar9 + iVar4 * 8) = uVar6 & 0xfff003ff | uVar1 << 10;
      if (((uVar6 & 0x80000000) == 0 && uVar1 == 0) &&
         ((bVar2 = *(byte *)(iVar8 + 2) >> 4, bVar2 != 4 && (bVar2 != 2)))) {
        FUN_00f4b530(param_1,iVar3);
      }
    }
  }
  return;
}
