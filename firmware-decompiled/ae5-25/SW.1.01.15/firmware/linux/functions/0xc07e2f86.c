// 功能：功能未能确认；可见对 kmem_cache_create 的调用。
// 名称：cred_init
// 地址：0xc07e2f86
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cred_init(void)

{
  _DAT_c08384ec = kmem_cache_create("cred_jar",0x78,0,0x42000,0);
  return;
}
