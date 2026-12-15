// 功能：初始化 FUSE 文件系统：创建 fuse_inode 缓存、注册 fuse 文件系统与 fuse 设备，建立 sysfs 的 fuse 控制目录及 mount 点，初始化 ctl 接口，失败时逐项清理。
// 名称：fuse_init
// 地址：0xc07e8a04
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fuse_init(void)

{
  int iVar1;

  printk(&DAT_c0759d70,7,0x1a);
  _DAT_c0845d4c = &DAT_c0845d4c;
  _DAT_c0845d50 = &DAT_c0845d4c;
  _DAT_c0845d40 = kmem_cache_create("fuse_inode",0x198,0,0x2000,0xc04e7749);
  if (_DAT_c0845d40 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = register_filesystem(&DAT_c081a284);
    if (iVar1 == 0) {
      iVar1 = register_filesystem(&DAT_c081a268);
      if (iVar1 == 0) {
        iVar1 = fuse_dev_init();
        if (iVar1 == 0) {
          _DAT_c0845d3c = kobject_create_and_add(&DAT_c0759c48,_DAT_c08448c0);
          if (_DAT_c0845d3c == 0) {
            iVar1 = -0xc;
          }
          else {
            iVar1 = sysfs_create_mount_point(_DAT_c0845d3c,"connections");
            if (iVar1 == 0) {
              iVar1 = fuse_ctl_init();
              if (iVar1 == 0) {
                if (_DAT_c0845d44 == 0) {
                  _DAT_c0845d44 = __divsi3((DAT_c08008e4 & 0xfffff) >> 1,0x118);
                }
                else if (0xffff < _DAT_c0845d44) {
                  _DAT_c0845d44 = 0xffff;
                }
                if (_DAT_c0845d48 == 0) {
                  _DAT_c0845d48 = __divsi3((DAT_c08008e4 & 0xfffff) >> 1,0x118);
                  return 0;
                }
                if (_DAT_c0845d48 < 0x10000) {
                  return 0;
                }
                _DAT_c0845d48 = 0xffff;
                return 0;
              }
              fuse_sysfs_cleanup();
            }
            else {
              kobject_put(_DAT_c0845d3c);
            }
          }
          fuse_dev_cleanup();
        }
        fuse_fs_cleanup();
        return iVar1;
      }
      unregister_filesystem(&DAT_c081a284);
    }
    kmem_cache_destroy(_DAT_c0845d40);
  }
  return iVar1;
}
