// 功能：设置 kernfs 匿名超级块：调用 set_anon_super 注册匿名 super_block，成功后把 kernfs_super_info 指针保存到 sb->s_fs_info(+600)。
// 名称：kernfs_set_super
// 地址：0xc04cbddc
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_set_super(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = set_anon_super();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 600) = param_2;
  }
  return;
}
