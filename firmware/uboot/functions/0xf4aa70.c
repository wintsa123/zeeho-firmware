// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4a204、FUN_00f4aa24、FUN_00f19ce4、FUN_00f59074、s，使用字符串 "yaffs: soft delete chunk %d "，并访问全局量 LAB_00f5e6e8_1，根据条件分支处理。
// 名称：FUN_00f4aa70
// 地址：0xf4aa70
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00f4aa70(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int extraout_r3;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  iVar3 = *(int *)(param_1 + 8);
  if (param_2 != 0) {
    if (param_3 != 0) {
      iVar2 = 1;
      iVar4 = param_1;
      iVar1 = param_2;
      for (iVar5 = 7; -1 < iVar5 && iVar2 != 0; iVar5 = iVar5 + -1) {
        if ((*(int *)(param_2 + 0x1c) != 0) &&
           (iVar2 = FUN_00f4aa70(param_1,*(int *)(param_2 + 0x1c),param_3 + -1,iVar5 + param_4 * 8,
                                 iVar4,iVar1), iVar2 != 0)) {
          FUN_00f4a204(iVar3,*(undefined4 *)(param_2 + 0x1c));
          *(undefined4 *)(param_2 + 0x1c) = 0;
          iVar1 = iVar2;
        }
        param_2 = param_2 + -4;
      }
      return iVar2 != 0;
    }
    iVar4 = 0xf;
    do {
      iVar1 = FUN_00f4aa24(iVar3,param_2,iVar4);
      if (iVar1 != 0) {
        if ((_DAT_00f999e0 & 0x200) != 0) {
          FUN_00f19ce4("yaffs: soft delete chunk %d\n",iVar1);
        }
        iVar2 = FUN_00f59074(iVar1,*(undefined4 *)(iVar3 + 0xc));
        iVar1 = *(int *)(iVar3 + 0xd0);
        if ((iVar2 < iVar1) || (*(int *)(iVar3 + 0xd4) < iVar2)) {
          if ((_DAT_00f999e0 & 0x40000000) != 0) {
            FUN_00f19ce4("yaffs: **>> yaffs: get_block_info block %d is not valid\n",iVar2);
          }
          FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_getblockinfo.h",0x1e,
                       "yaffs_get_block_info");
          iVar2 = FUN_00f58db0(&LAB_00f5e6e8_1);
          iVar1 = extraout_r3;
        }
        iVar5 = *(int *)(iVar3 + 0x118);
        iVar1 = (iVar2 - iVar1) * 8;
        if (iVar5 + iVar1 != 0) {
          *(ushort *)(iVar5 + iVar1) =
               *(ushort *)(iVar5 + iVar1) & 0xfc00 |
               ((ushort)((int)((uint)*(ushort *)(iVar5 + iVar1) << 0x16) >> 0x16) & 0x3ff) + 1 &
               0x3ff;
          *(int *)(iVar3 + 0xd4c) = *(int *)(iVar3 + 0xd4c) + 1;
          FUN_00f52ec4(iVar3);
        }
        FUN_00f4a9b0(iVar3,param_2,iVar4,0);
      }
      bVar6 = iVar4 != 0;
      iVar4 = iVar4 + -1;
    } while (bVar6);
  }
  return true;
}
