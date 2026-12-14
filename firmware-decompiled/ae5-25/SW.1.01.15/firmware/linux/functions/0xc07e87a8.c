// 功能：初始化 configfs：创建 configfs_dir_cache，注册 configfs 文件系统并在 sysfs 下建立 /sys/kernel/config 挂载点，任一步失败时回滚挂载点、文件系统与缓存并打印错误。
// 名称：configfs_init
// 地址：0xc07e87a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int configfs_init(void)

{
  int iVar1;

  _DAT_c0845c00 = kmem_cache_create("configfs_dir_cache",0x38,0,0,0);
  if (_DAT_c0845c00 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = sysfs_create_mount_point(_DAT_c08384e8,"config");
    if (iVar1 == 0) {
      iVar1 = register_filesystem(&DAT_c0819f20);
      if (iVar1 == 0) {
        return 0;
      }
      printk(&DAT_c0758294);
      sysfs_remove_mount_point(_DAT_c08384e8,"config");
    }
    kmem_cache_destroy(_DAT_c0845c00);
  }
  _DAT_c0845c00 = 0;
  return iVar1;
}
