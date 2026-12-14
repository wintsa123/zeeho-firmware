// 功能：初始化块 SCSI 通用（bsg）驱动：创建 bsg_cmd 缓存、注册 bsg 设备类并分配字符设备区，初始化并添加 cdev，失败时逐项注销与销毁。
// 名称：bsg_init
// 地址：0xc07e9712
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint bsg_init(void)

{
  uint uVar1;
  uint uStack_14;

  _DAT_c0847fb4 = kmem_cache_create("bsg_cmd",0x120,0,0,0);
  if (_DAT_c0847fb4 == 0) {
    printk(&DAT_c07613d0);
    uVar1 = 0xfffffff4;
  }
  else {
    _DAT_c0847fb8 = 0;
    _DAT_c0847fbc = 0;
    _DAT_c0847fc0 = 0;
    _DAT_c0847fc4 = 0;
    _DAT_c0847fc8 = 0;
    _DAT_c0847fcc = 0;
    _DAT_c0847fd0 = 0;
    _DAT_c0847fd4 = 0;
    uVar1 = __class_create(0,&DAT_c07613c4,0xc0847fd8);
    _DAT_c0847f98 = uVar1;
    if (uVar1 < 0xfffff001) {
      *(undefined4 *)(uVar1 + 0x18) = 0xc05292a5;
      uVar1 = alloc_chrdev_region(&uStack_14,0,0x8000,&DAT_c07613c4);
      if (uVar1 == 0) {
        _DAT_c0847f94 = uStack_14 >> 0x14;
        cdev_init(0xc0847fd8,&DAT_c06e3dd4);
        uVar1 = cdev_add(0xc0847fd8,_DAT_c0847f94 << 0x14,0x8000);
        if (uVar1 == 0) {
          printk(&DAT_c07613f4,_DAT_c0847f94);
          return 0;
        }
        unregister_chrdev_region(_DAT_c0847f94 << 0x14,0x8000);
      }
      class_destroy(_DAT_c0847f98);
    }
    kmem_cache_destroy(_DAT_c0847fb4);
  }
  return uVar1;
}
