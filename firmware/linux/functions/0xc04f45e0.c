// 功能：删除文件对象：需要时先缩放文件为空以释放数据 chunk；无剩余 chunk 则释放 tnode 并删除对象；否则按是否仍有 inode 引用把对象改名移入 deleted 或 unlinked 目录并软删除，返回状态。
// 名称：yaffs_del_file
// 地址：0xc04f45e0
// 组件：Linux
// 反编译器：Ghidra 12.2

byte yaffs_del_file(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  byte bVar4;
  int iVar5;
  undefined8 uVar6;

  if ((*(int *)(*(int *)(param_1 + 8) + 0x6c) == 0) && (*(int *)(*(int *)(param_1 + 8) + 0x34) == 0)
     ) {
    iVar5 = *(int *)(param_1 + 0x2c);
  }
  else {
    yaffs_resize_file(param_1,param_2,0,0);
    iVar5 = *(int *)(param_1 + 0x2c);
  }
  if (iVar5 < 1) {
    iVar5 = *(int *)(param_1 + 8);
    yaffs_free_raw_tnode(iVar5,*(undefined4 *)(param_1 + 0x84));
    *(undefined4 *)(iVar5 + 0x138) = 0;
    *(int *)(iVar5 + 0x164) = *(int *)(iVar5 + 0x164) + -1;
    param_1[0x84] = 0;
    param_1[0x85] = 0;
    param_1[0x86] = 0;
    param_1[0x87] = 0;
    yaffs_generic_obj_del(param_1);
    return 1;
  }
  bVar4 = *param_1;
  if ((bVar4 & 4) == 0) {
    iVar5 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 0x60) == 0) {
      uVar6 = yaffs_change_obj_name(param_1,*(undefined4 *)(iVar5 + 0xdc0),"deleted",0,0);
      uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar2 = (int)uVar6;
      if (DAT_c081a3c0 << 0x17 < 0) {
        printk(&DAT_c075c250,*(undefined4 *)(param_1 + 0x30));
        uVar3 = extraout_r1;
      }
      *param_1 = *param_1 | 1;
      *(int *)(*(int *)(param_1 + 8) + 0xdc8) = *(int *)(*(int *)(param_1 + 8) + 0xdc8) + 1;
      if ((*(int *)(iVar5 + 0x6c) != 0) || (*(int *)(iVar5 + 0x34) != 0)) {
        yaffs_resize_file(param_1,uVar3,0,0);
      }
      yaffs_soft_del_file(param_1);
    }
    else {
      iVar2 = yaffs_change_obj_name
                        (param_1,*(undefined4 *)(iVar5 + 0xdbc),"unlinked",bVar4 & 4,bVar4 & 4);
    }
    bVar4 = *param_1;
    bVar1 = bVar4 & 1;
    if (iVar2 != 1) {
      return bVar1;
    }
  }
  else {
    bVar1 = bVar4 & 1;
  }
  if ((bVar4 & 5) == 4) {
    *param_1 = *param_1 | 1;
    *(int *)(*(int *)(param_1 + 8) + 0xdc8) = *(int *)(*(int *)(param_1 + 8) + 0xdc8) + 1;
    yaffs_soft_del_file(param_1);
    return 1;
  }
  return bVar1;
}
