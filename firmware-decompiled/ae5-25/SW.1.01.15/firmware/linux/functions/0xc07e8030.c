// 功能：功能未能确认；可见对 kmem_cache_create、register_filesystem 的调用。
// 名称：bdev_cache_init
// 地址：0xc07e8030
// 组件：Linux
// 反编译器：Ghidra 12.2

void bdev_cache_init(void)

{
  int iVar1;
  uint uVar2;

  DAT_c08009f8 = kmem_cache_create("bdev_cache",0x198,0,0x162000,0xc04b2c35);
  iVar1 = register_filesystem(&DAT_c0819af8);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    panic("Cannot register bdev pseudo-fs");
  }
  uVar2 = kern_mount_data(&DAT_c0819af8,0);
  if (0xfffff000 < uVar2) {
                    /* WARNING: Subroutine does not return */
    panic("Cannot create bdev pseudo-fs");
  }
  DAT_c08009fc = *(undefined4 *)(uVar2 + 4);
  return;
}
