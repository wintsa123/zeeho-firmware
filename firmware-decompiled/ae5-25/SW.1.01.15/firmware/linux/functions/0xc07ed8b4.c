// 功能：功能未能确认；可见对 kmem_cache_create、printk 的调用。
// 名称：ashmem_init
// 地址：0xc07ed8b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int ashmem_init(void)

{
  int iVar1;

  DAT_c0800d2c = kmem_cache_create("ashmem_area_cache",0x120,0,0,0);
  if (DAT_c0800d2c == 0) {
    printk(&DAT_c0780fd4);
    iVar1 = -0xc;
  }
  else {
    DAT_c0800d30 = kmem_cache_create("ashmem_range_cache",0x20,0,0,0);
    if (DAT_c0800d30 == 0) {
      printk(&DAT_c0780fd4);
      iVar1 = -0xc;
    }
    else {
      iVar1 = misc_register(&DAT_c082dd7c);
      if (iVar1 == 0) {
        register_shrinker(&DAT_c082dda4);
        printk(&DAT_c078103c);
        return 0;
      }
      printk(&DAT_c0781010);
      kmem_cache_destroy(DAT_c0800d30);
    }
    kmem_cache_destroy(DAT_c0800d2c);
  }
  return iVar1;
}
