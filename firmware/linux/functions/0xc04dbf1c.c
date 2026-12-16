// 功能：NFS 导出：由文件句柄取父 inode，调用 __fat_nfs_get_inode 并用 d_obtain_alias 返回父 dentry。
// 名称：fat_fh_to_parent_nostale
// 地址：0xc04dbf1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fat_fh_to_parent_nostale(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;

  if (param_3 < 5) {
    return 0;
  }
  if (param_4 == 0x72) {
    __fat_nfs_get_inode(param_1,*(undefined4 *)(param_2 + 0x10),0,0,*(undefined4 *)(param_2 + 0x10))
    ;
    uVar1 = d_obtain_alias();
    return uVar1;
  }
  uVar1 = d_obtain_alias(0);
  return uVar1;
}
