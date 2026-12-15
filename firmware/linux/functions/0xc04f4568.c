// 功能：软删除文件：仅对带删除标志、类型为文件且未完成删除的对象，若仍有 chunk 则用 yaffs_soft_del_worker 递归清空 tnode 映射并置软删完成标志，否则释放 tnode 并调用 yaffs_generic_obj_del 删除对象。
// 名称：yaffs_soft_del_file
// 地址：0xc04f4568
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_soft_del_file(byte *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  bVar1 = *param_1;
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return;
  }
  if ((*(int *)(param_1 + 100) == 1) && (uVar3 = bVar1 & 2, (bVar1 & 2) == 0)) {
    if (*(int *)(param_1 + 0x2c) < 1) {
      iVar4 = *(int *)(param_1 + 8);
      yaffs_free_raw_tnode(iVar4,*(undefined4 *)(param_1 + 0x84));
      *(uint *)(iVar4 + 0x138) = uVar3;
      iVar2 = DAT_c081a3c0;
      *(int *)(iVar4 + 0x164) = *(int *)(iVar4 + 0x164) + -1;
      *(uint *)(param_1 + 0x84) = uVar3;
      if (iVar2 << 0x17 < 0) {
        printk(&DAT_c075c21c,*(undefined4 *)(param_1 + 0x30));
      }
      yaffs_generic_obj_del(param_1);
      return;
    }
    yaffs_soft_del_worker
              (param_1,*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x80),uVar3);
    *param_1 = *param_1 | 2;
  }
  return;
}
