// 功能：初始化 devpts_fs。
// 名称：init_devpts_fs
// 地址：0xc07e8828
// 组件：Linux
// 反编译器：Ghidra 12.2

int init_devpts_fs(void)

{
  int iVar1;

  iVar1 = register_filesystem(&DAT_c0819f60);
  if (iVar1 == 0) {
    register_sysctl_table(&DAT_c0819f7c);
  }
  return iVar1;
}
