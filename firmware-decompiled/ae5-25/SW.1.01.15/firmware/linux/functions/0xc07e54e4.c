// 功能：初始化 tmpfs/shmem：创建 shmem_inode_cache 缓存，注册 shmem 文件系统并用 kern_mount_data 挂载，失败时打印错误并回滚注销文件系统和销毁缓存。
// 名称：shmem_init
// 地址：0xc07e54e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint shmem_init(void)

{
  uint uVar1;

  if (_DAT_c08423a0 == 0) {
    _DAT_c08423a0 = kmem_cache_create("shmem_inode_cache",0x150,0,0x40000,0xc04716f5);
    uVar1 = register_filesystem(&DAT_c08189c4);
    if (uVar1 == 0) {
      uVar1 = kern_mount_data(&DAT_c08189c4,0);
      _DAT_c08423a4 = uVar1;
      if (uVar1 < 0xfffff001) goto LAB_c07e54f4;
      printk(&DAT_c0752be8);
      unregister_filesystem(&DAT_c08189c4);
    }
    else {
      printk(&DAT_c0752bcc);
    }
    kmem_cache_destroy(_DAT_c08423a0);
    _DAT_c08423a4 = uVar1;
  }
  else {
LAB_c07e54f4:
    uVar1 = 0;
  }
  return uVar1;
}
