// 功能：初始化 sysfs：调用 kernfs_create_root 创建根节点并注册 sysfs 文件系统，失败时销毁根节点并返回错误。
// 名称：sysfs_init
// 地址：0xc07e8768
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * sysfs_init(void)

{
  undefined4 *puVar1;
  undefined4 in_r3;

  puVar1 = (undefined4 *)kernfs_create_root(0,2,0,in_r3,in_r3);
  _DAT_c0845bf8 = puVar1;
  if (puVar1 < (undefined4 *)0xfffff001) {
    _DAT_c0845bfc = *puVar1;
    puVar1 = (undefined4 *)register_filesystem(&DAT_c0819e64);
    if (puVar1 != (undefined4 *)0x0) {
      kernfs_destroy_root(_DAT_c0845bf8);
    }
  }
  return puVar1;
}
