// 功能：初始化 FUSE 字符设备：创建 fuse_request slab 缓存并注册 misc 设备（/dev/fuse），注册失败时销毁缓存并返回错误。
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
