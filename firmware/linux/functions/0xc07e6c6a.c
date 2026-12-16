// 功能：注册 SLAB CPU 缓存热插拔状态：以 mm/slab.c 的 SLAB online 名称登记启动/退出回调，异常时发出内核告警。
// 名称：cpucache_init
// 地址：0xc07e6c6a
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cpucache_init(void)

{
  int iVar1;

  iVar1 = __cpuhp_setup_state(0x74,"SLAB online",1,0xc048a68d,0xc048a675,0);
  if (iVar1 < 0) {
    warn_slowpath_null("mm/slab.c",0x54f);
  }
  _DAT_c0842490 = 4;
  return 0;
}
