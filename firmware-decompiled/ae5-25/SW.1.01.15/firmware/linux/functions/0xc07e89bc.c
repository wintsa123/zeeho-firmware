// 功能：功能未能确认；可见对 kmem_cache_create、misc_register 的调用。
// 名称：fuse_dev_init
// 地址：0xc07e89bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fuse_dev_init(void)

{
  int iVar1;

  _DAT_c0845d38 = kmem_cache_create("fuse_request",0x118,0,0,0);
  if (_DAT_c0845d38 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = misc_register(&DAT_c081a240);
    if (iVar1 != 0) {
      kmem_cache_destroy(_DAT_c0845d38);
    }
  }
  return iVar1;
}
