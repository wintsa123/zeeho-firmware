// 功能：创建 boost_sysfs_file。
// 名称：create_boost_sysfs_file
// 地址：0xc05f108c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int create_boost_sysfs_file(void)

{
  int iVar1;

  iVar1 = sysfs_create_file_ns(_DAT_c084af34,&DAT_c082c270,0);
  if (iVar1 != 0) {
    printk(&DAT_c077c52c,"create_boost_sysfs_file");
  }
  return iVar1;
}
