// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f59294、FUN_00f4ff3c、FUN_00f59074、FUN_00f19ce4、s，使用字符串 "yaffs: **>> yaffs: get_block_info block %d is…"，并访问全局量 LAB_00f5e6e8_1，根据条件分支处理。
// 名称：FUN_00f50c80
// 地址：0xf50c80
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f50c80(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  int extraout_r12;
  int local_a0;
  undefined1 auStack_88 [4];
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_74;
  uint local_70;
  int local_6c;
  undefined1 auStack_68 [4];
  undefined4 local_64;
  int local_60;
  int local_5c;

  uVar9 = *(undefined4 *)(param_1 + 0xc);
  FUN_00f59294(param_3,uVar9);
  if (((*(int *)(param_1 + 0xe0c) != 0) && (-1 < extraout_r1)) &&
     (extraout_r1 < *(int *)(param_1 + 0xe08))) {
    FUN_00f4ff3c(auStack_88,param_2);
    iVar8 = *(int *)(param_1 + 0xe0c);
    iVar5 = iVar8 + extraout_r1 * 0xc;
    *(undefined4 *)(iVar5 + 4) = local_80;
    *(undefined4 *)(iVar5 + 8) = local_7c;
    *(undefined4 *)(iVar8 + extraout_r1 * 0xc) = local_84;
    if (extraout_r1 == *(int *)(param_1 + 0xe08) + -1) {
      iVar1 = FUN_00f59074(param_3,uVar9);
      iVar5 = *(int *)(param_1 + 0xd0);
      iVar6 = *(int *)(param_1 + 0xa4) + -0x10;
      if ((iVar1 < iVar5) || (iVar2 = iVar1, *(int *)(param_1 + 0xd4) < iVar1)) {
        if ((_DAT_00f999e0 & 0x40000000) != 0) {
          FUN_00f19ce4("yaffs: **>> yaffs: get_block_info block %d is not valid\n",iVar1);
        }
        FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_getblockinfo.h",0x1e,
                     "yaffs_get_block_info");
        iVar2 = FUN_00f58db0(&LAB_00f5e6e8_1);
        iVar5 = extraout_r12;
      }
      puVar12 = (uint *)(*(int *)(param_1 + 0x118) + (iVar2 - iVar5) * 8);
      iVar5 = FUN_00f4a5e4(param_1);
      local_a0 = *(int *)(param_1 + 0xe08) * 0xc;
      FUN_00f57fa0(auStack_68,0,0x48);
      iVar2 = *(int *)(param_1 + 0xe08);
      local_64 = 0x10;
      local_60 = 1;
      local_78 = 1;
      local_70 = puVar12[1];
      iVar4 = *(int *)(param_1 + 0xc) * *(int *)(param_1 + 300) + iVar2;
      local_6c = 0;
      for (pbVar7 = *(byte **)(param_1 + 0xe0c);
          0 < (int)(*(byte **)(param_1 + 0xe0c) + (iVar2 * 0xc - (int)pbVar7)); pbVar7 = pbVar7 + 1)
      {
        local_6c = local_6c + (uint)*pbVar7;
      }
      iVar10 = iVar4;
      local_74 = iVar1;
      do {
        iVar11 = local_a0;
        if (iVar6 <= local_a0) {
          iVar11 = iVar6;
        }
        FUN_00f083a8(iVar5,&local_78,0x10);
        FUN_00f083a8(iVar5 + 0x10,iVar8,iVar11);
        local_5c = iVar11 + 0x10;
        iVar3 = FUN_00f4fd14(param_1,iVar10,iVar5,auStack_68);
        if (iVar3 != 1) break;
        iVar8 = iVar8 + iVar11;
        FUN_00f463cc(param_1,iVar1,(iVar2 - iVar4) + iVar10);
        iVar10 = iVar10 + 1;
        *puVar12 = *puVar12 & 0xfff003ff | (((*puVar12 & 0xfffff) >> 10) + 1 & 0x3ff) << 10;
        local_a0 = local_a0 - iVar11;
        *(int *)(param_1 + 0xd4c) = *(int *)(param_1 + 0xd4c) + -1;
        local_60 = local_60 + 1;
      } while (0 < local_a0);
      FUN_00f4a674(param_1,iVar5);
      iVar5 = *(int *)(param_1 + 0xe0c);
      if (iVar3 == 1) {
        *(byte *)((int)puVar12 + 3) = *(byte *)((int)puVar12 + 3) | 0x40;
      }
      if (iVar5 != 0) {
        FUN_00f57fa0(iVar5,0,*(int *)(param_1 + 0xe08) * 0xc);
      }
      FUN_00f4a864(param_1);
    }
  }
  return 1;
}
