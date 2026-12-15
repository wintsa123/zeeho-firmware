// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、s、FUN_00f58db0、FUN_00f52e90、FUN_00f530fc，使用字符串 "yaffs: **>> yaffs: get_block_info block %d is…"，并访问全局量 LAB_00f4b590，根据条件分支处理。
// 名称：FUN_00f4b530
// 地址：0xf4b530
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f4b530(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 auStack_68 [32];
  undefined4 local_48;

  uVar9 = CONCAT44(param_2,param_1);
  iVar8 = *(int *)(param_1 + 0xd0);
  if ((iVar8 <= param_2) && (param_2 <= *(int *)(param_1 + 0xd4))) goto LAB_00f4b590;
LAB_00f4b55c:
  if ((_DAT_00f999e0 & 0x40000000) != 0) {
    FUN_00f19ce4("yaffs: **>> yaffs: get_block_info block %d is not valid\n",param_2);
  }
  FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_getblockinfo.h",0x1e,
               "yaffs_get_block_info");
  uVar9 = FUN_00f58db0(&LAB_00f5e6e8_1);
LAB_00f4b590:
  iVar1 = (int)((ulonglong)uVar9 >> 0x20);
  iVar8 = iVar1 - iVar8;
  iVar7 = *(int *)((int)uVar9 + 0x118);
  iVar6 = iVar8 * 8;
  iVar5 = iVar7 + iVar6;
  if ((_DAT_00f999e0 & 0x60) != 0) {
    pcVar3 = "needs retiring";
    if ((*(byte *)(iVar5 + 3) & 1) == 0) {
      pcVar3 = "";
    }
    FUN_00f19ce4("yaffs: yaffs_block_became_dirty block %d state %d %s\n",iVar1,
                 *(byte *)(iVar5 + 2) >> 4,pcVar3);
  }
  FUN_00f52e90(param_1,iVar5);
  *(byte *)(iVar5 + 2) = *(byte *)(iVar5 + 2) & 0xf | 0x60;
  if (param_2 == *(int *)(param_1 + 0xd70)) {
    *(undefined4 *)(param_1 + 0xd70) = 0;
  }
  if (param_2 == *(int *)(param_1 + 0xd64)) {
    *(undefined4 *)(param_1 + 0xd64) = 0;
    *(undefined4 *)(param_1 + 0xd68) = 0;
  }
  if ((*(byte *)(iVar5 + 3) & 1) != 0) goto LAB_00f4b65c;
  FUN_00f530fc(param_1);
  iVar1 = FUN_00f4fe50(param_1,param_2);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0xe1c) = *(int *)(param_1 + 0xe1c) + 1;
    if ((_DAT_00f999e0 & 0x40000010) != 0) {
      FUN_00f19ce4("yaffs: **>> Erasure failed %d\n",param_2);
    }
    goto LAB_00f4b65c;
  }
  if (((_DAT_00f999e0 & 0x20) != 0) || (iVar1 = FUN_00f5193c(param_1), iVar1 == 0)) {
    for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0xc); iVar1 = iVar1 + 1) {
      iVar4 = FUN_00f4a790(param_1,*(int *)(param_1 + 0xc) * param_2 + iVar1);
      if ((iVar4 == 0) && ((_DAT_00f999e0 & 0x40000000) != 0)) {
        FUN_00f19ce4("yaffs: >>Block %d erasure supposedly OK, but chunk %d not erased\n",param_2,
                     iVar1);
      }
    }
  }
  iVar1 = *(int *)(param_1 + 0x128);
  *(byte *)(iVar5 + 2) = *(byte *)(iVar5 + 2) & 0xf | 0x30;
  *(undefined4 *)(iVar5 + 4) = 0;
  *(int *)(param_1 + 0x128) = iVar1 + 1;
  *(uint *)(iVar7 + iVar8 * 8) = *(uint *)(iVar7 + iVar8 * 8) & 0xfff003ff;
  *(ushort *)(iVar7 + iVar6) = *(ushort *)(iVar7 + iVar6) & 0xfc00;
  *(byte *)(iVar5 + 3) = *(byte *)(iVar5 + 3) & 0x3b | 2;
  FUN_00f4629c(param_1,param_2);
  if ((_DAT_00f999e0 & 0x20) == 0) {
    return;
  }
  pcVar3 = "yaffs: Erased block %d\n";
  goto LAB_00f4b834;
LAB_00f4b65c:
  *(int *)(param_1 + 0xd4c) = *(int *)(param_1 + 0xd4c) - *(int *)(param_1 + 0xc);
  if ((*(int *)(param_1 + 0xd0) <= param_2) && (param_2 <= *(int *)(param_1 + 0xd4))) {
    iVar6 = *(int *)(param_1 + 0x118) + (param_2 - *(int *)(param_1 + 0xd0)) * 8;
    FUN_00f530fc(param_1);
    FUN_00f52e90(param_1,iVar6);
    iVar8 = FUN_00f4fe00(param_1,param_2);
    if (iVar8 != 1) {
      iVar8 = FUN_00f4fe50(param_1,param_2);
      if (iVar8 == 1) {
        iVar8 = *(int *)(param_1 + 0xc);
        uVar2 = FUN_00f4a5e4(param_1);
        FUN_00f57fa0(uVar2,0xff,*(undefined4 *)(param_1 + 0xa4));
        FUN_00f57fa0(auStack_68,0,0x48);
        local_48 = 0xffff0000;
        iVar8 = (**(code **)(param_1 + 0x58))
                          (param_1,iVar8 * param_2 - *(int *)(param_1 + 0xdc),uVar2,auStack_68);
        if ((iVar8 != 1) && ((_DAT_00f999e0 & 0xf0000000) != 0)) {
          FUN_00f19ce4("yaffs: yaffs: Failed to write bad block marker to block %d\n",param_2);
        }
        FUN_00f4a674(param_1,uVar2);
      }
      else if ((_DAT_00f999e0 & 0xf0000000) != 0) {
        FUN_00f19ce4("yaffs: yaffs: Failed to mark bad and erase block %d\n",param_2);
      }
    }
    *(byte *)(iVar6 + 2) = *(byte *)(iVar6 + 2) & 0xf | 0x90;
    *(byte *)(iVar6 + 3) = *(byte *)(iVar6 + 3) & 0xfa;
    *(int *)(param_1 + 0xe3c) = *(int *)(param_1 + 0xe3c) + 1;
    if ((_DAT_00f999e0 & 0x40000010) != 0) {
      pcVar3 = "yaffs: **>> Block %d retired\n";
LAB_00f4b834:
      FUN_00f19ce4(pcVar3,param_2);
    }
    return;
  }
  goto LAB_00f4b55c;
}
