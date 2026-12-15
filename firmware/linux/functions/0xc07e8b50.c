// 功能：初始化 debugfs：在 sysfs 下创建 /sys/kernel/debug 挂载点并注册 debugfs 文件系统，失败时移除挂载点。
// 名称：debugfs_init
// 地址：0xc07e8b50
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int debugfs_init(void)

{
  int iVar1;

  iVar1 = sysfs_create_mount_point(_DAT_c08384e8,"debug");
  if (iVar1 == 0) {
    iVar1 = register_filesystem(&DAT_c081a328);
    if (iVar1 == 0) {
      DAT_c0845d5c = 1;
    }
    else {
      sysfs_remove_mount_point(_DAT_c08384e8,"debug");
    }
  }
  return iVar1;
}
