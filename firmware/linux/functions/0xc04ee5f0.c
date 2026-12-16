// 功能：设置 inode 属性：setattr_prepare 校验后 setattr_copy 更新 VFS inode；若改动大小则 truncate_setsize 并重算 i_size/i_blocks，再持全局锁调用 yaffs_set_attribs 写回 YAFFS 对象。
// 名称：yaffs_setattr
// 地址：0xc04ee5f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_setattr(int param_1,int *param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_1 + 0x28);
  if (DAT_c081a3c0 << 0x1e < 0) {
    printk(&DAT_c075a81c,*(undefined4 *)(*(int *)(iVar2 + 0x120) + 0x30));
  }
  iVar1 = setattr_prepare(param_1,param_2);
  if (iVar1 == 0) {
    setattr_copy(iVar2,param_2);
    uVar3 = extraout_r1;
    if (DAT_c081a3c0 << 0x1e < 0) {
      printk(&DAT_c075a844);
      uVar3 = extraout_r1_00;
    }
    if (*param_2 << 0x1c < 0) {
      truncate_setsize(iVar2,uVar3,param_2[4],param_2[5]);
      iVar1 = *(int *)(iVar2 + 0x34) + (uint)(0xfffffe00 < *(uint *)(iVar2 + 0x30));
      *(uint *)(iVar2 + 0x58) = *(uint *)(iVar2 + 0x30) + 0x1ff >> 9 | iVar1 * 0x800000;
      *(int *)(iVar2 + 0x5c) = iVar1 >> 9;
      uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x120) + 8);
      if ((*param_2 << 0x1c < 0) && (DAT_c081a3c0 << 0x1e < 0)) {
        printk(&DAT_c075a864,param_2[4]);
      }
    }
    else {
      uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x120) + 8);
    }
    yaffs_gross_lock(uVar3);
    iVar2 = yaffs_set_attribs(*(undefined4 *)(iVar2 + 0x120),param_2);
    iVar1 = 0;
    if (iVar2 != 1) {
      iVar1 = -1;
    }
    yaffs_gross_unlock(uVar3);
  }
  if (DAT_c081a3c0 << 0x1e < 0) {
    printk(&DAT_c075a880,iVar1);
  }
  return iVar1;
}
