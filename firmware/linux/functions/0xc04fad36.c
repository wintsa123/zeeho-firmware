// 功能：清理 FUSE sysfs 接口：移除挂载点 kobject 并调用 kobject_put 释放连接对象。
// 名称：fuse_sysfs_cleanup
// 地址：0xc04fad36
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fuse_sysfs_cleanup(void)

{
  sysfs_remove_mount_point(_DAT_c0845d3c,"connections");
  kobject_put(_DAT_c0845d3c);
  return;
}
