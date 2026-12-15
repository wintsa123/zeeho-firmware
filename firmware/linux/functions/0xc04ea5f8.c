// 功能：查找或建立 overlay inode：用 iget5_locked 按真实 inode 匹配，复用未初始化 inode 时调用 ovl_fill_inode 填字段、设置 nlink 并 unlock_new_inode。
// 名称：ovl_get_inode
// 地址：0xc04ea5f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_get_inode(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = iget5_locked(param_1,param_2,0xc04e9fe1,0xc04e9ff5,param_2);
  if ((iVar1 == 0) || (-1 < *(int *)(iVar1 + 0x60) << 0x1c)) {
    return iVar1;
  }
  ovl_fill_inode(iVar1,*param_2);
  set_nlink(iVar1,*(undefined4 *)(param_2 + 0x14));
  unlock_new_inode(iVar1);
  return iVar1;
}
