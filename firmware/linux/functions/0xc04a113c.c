// 功能：d_instantiate：取父 dentry 引用后调用 __d_instantiate 把 inode 绑定到 dentry；是文件系统创建/查找后返回 dentry 的常用收尾。
// 名称：d_instantiate
// 地址：0xc04a113c
// 组件：Linux
// 反编译器：Ghidra 12.2

void d_instantiate(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x84) != 0) {
                    /* WARNING: Subroutine does not return */
    dget_parent_part_0();
  }
  if (param_2 != 0) {
    __d_instantiate();
  }
  return;
}
