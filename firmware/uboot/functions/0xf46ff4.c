// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、s、FUN_00f58db0、d、FUN_00f57fa0，使用字符串 "yaffs: allocating checkpt block: erased %d re…"，并访问全局量 LAB_00f47114，根据条件分支处理。
// 名称：FUN_00f46ff4
// 地址：0xf46ff4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f46ff4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r3;
  uint uVar5;
  uint *unaff_r5;
  int iVar6;
  int extraout_r12;
  undefined8 uVar7;
  undefined1 auStack_58 [4];
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_38;

  if (-1 < *(int *)(param_1 + 0xfc)) goto LAB_00f47114;
  unaff_r5 = (uint *)&DAT_00f999e0;
  iVar6 = *(int *)(param_1 + 0x128) - *(int *)(param_1 + 0x1c);
  if ((_DAT_00f999e0 & 0x8000) != 0) {
    FUN_00f19ce4("yaffs: allocating checkpt block: erased %d reserved %d avail %d next %d \n",
                 *(int *)(param_1 + 0x128),*(int *)(param_1 + 0x1c),iVar6,
                 *(undefined4 *)(param_1 + 0x100));
  }
  iVar2 = *(int *)(param_1 + 0x100);
  if (iVar2 < 0) goto LAB_00f470ec;
  iVar4 = *(int *)(param_1 + 0xd4);
  if (iVar4 < iVar2) goto LAB_00f470ec;
  if (iVar6 < 1) goto LAB_00f470ec;
  iVar1 = *(int *)(param_1 + 0xd0);
  iVar6 = iVar1 * 0x1fffffff;
LAB_00f47068:
  uVar7 = CONCAT44(iVar2,iVar1);
  if (iVar1 <= iVar2) goto LAB_00f470a0;
  uVar5 = *unaff_r5;
joined_r0x00f47078:
  if ((uVar5 & 0x40000000) != 0) {
    FUN_00f19ce4("yaffs: **>> yaffs: get_block_info block %d is not valid\n",iVar2);
  }
  FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_getblockinfo.h",0x1e,
               "yaffs_get_block_info");
  uVar7 = FUN_00f58db0(&LAB_00f5e6e8_1);
  iVar4 = extraout_r3;
  iVar6 = extraout_r12;
LAB_00f470a0:
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  iVar1 = (int)uVar7;
  iVar2 = iVar3 + 1;
  if (*(byte *)(*(int *)(param_1 + 0x118) + (iVar3 + iVar6) * 8 + 2) >> 4 == 3) {
    uVar5 = *unaff_r5;
    *(int *)(param_1 + 0x100) = iVar2;
    *(int *)(param_1 + 0xfc) = iVar3;
    if ((uVar5 & 0x8000) != 0) {
      FUN_00f19ce4("yaffs: allocating checkpt block %d\n");
    }
  }
  else {
    if (iVar2 <= iVar4) goto LAB_00f47068;
LAB_00f470ec:
    if ((*unaff_r5 & 0x8000) != 0) {
      FUN_00f19ce4("yaffs: out of checkpt blocks\n");
    }
    *(undefined4 *)(param_1 + 0x100) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xfc) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0xf8) = 0;
LAB_00f47114:
  iVar2 = *(int *)(param_1 + 0xfc);
  if (iVar2 < 0) {
    return 0;
  }
  local_38 = 0x21;
  local_4c = *(undefined4 *)(param_1 + 0xa4);
  local_50 = *(int *)(param_1 + 0xe0) + 1;
  local_40 = 0;
  iVar6 = *(int *)(param_1 + 0xf8);
  local_54 = *(undefined4 *)(param_1 + 0x100);
  if (iVar6 != 0) goto LAB_00f471b4;
  uVar5 = _DAT_00f999e0;
  if ((*(int *)(param_1 + 0xd0) <= iVar2) &&
     (unaff_r5 = *(uint **)(param_1 + 0xd4), iVar2 <= (int)unaff_r5)) {
    iVar4 = *(int *)(param_1 + 0x118) + (iVar2 - *(int *)(param_1 + 0xd0)) * 8;
    *(byte *)(iVar4 + 2) = *(byte *)(iVar4 + 2) & 0xf | 0x70;
    *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + 1;
LAB_00f471b4:
    iVar4 = *(int *)(param_1 + 0xc) * iVar2 + iVar6;
    if ((_DAT_00f999e0 & 0x8000) != 0) {
      FUN_00f19ce4("yaffs: checkpoint wite buffer nand %d(%d:%d) objid %d chId %d\n",iVar4,iVar2,
                   iVar6,local_54,local_50);
    }
    *(int *)(param_1 + 0xe10) = *(int *)(param_1 + 0xe10) + 1;
    (**(code **)(param_1 + 0x58))
              (param_1,iVar4 - *(int *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xec),auStack_58);
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
    iVar6 = *(int *)(param_1 + 0xf8) + 1;
    *(int *)(param_1 + 0xf8) = iVar6;
    if (*(int *)(param_1 + 0xc) <= iVar6) {
      *(undefined4 *)(param_1 + 0xf8) = 0;
      *(undefined4 *)(param_1 + 0xfc) = 0xffffffff;
    }
    FUN_00f57fa0(*(undefined4 *)(param_1 + 0xec),0,*(undefined4 *)(param_1 + 0xa4));
    return 1;
  }
  goto joined_r0x00f47078;
}
