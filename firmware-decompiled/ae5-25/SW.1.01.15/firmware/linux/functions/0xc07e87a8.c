// 功能：功能未能确认；可见对 kmem_cache_create、sysfs_create_mount_point 的调用。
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
