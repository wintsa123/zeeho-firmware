// 功能：功能未能确认；可见对 printk、kmem_cache_alloc 的调用。
// 名称：pidmap_init
// 地址：0xc07e2c38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pidmap_init(void)

{
  bool bVar1;

  if (DAT_c0808f0c < 0x400) {
    DAT_c0808f0c = 0x400;
  }
  if (0x7fff < DAT_c0808f0c) {
    DAT_c0808f0c = 0x8000;
  }
  if (DAT_c0808f14 < 8) {
    DAT_c0808f14 = 8;
  }
  printk(&DAT_c074e210);
  DAT_c0808f20 = (uint *)kmem_cache_alloc(_DAT_c08424c4,0x24080c0);
  disableIRQinterrupts();
  *DAT_c0808f20 = *DAT_c0808f20 | 1;
  HintPreloadData(0xc0808f1c);
  do {
    ExclusiveAccess(0xc0808f1c);
    bVar1 = (bool)hasExclusiveAccess(0xc0808f1c);
  } while (!bVar1);
  DAT_c0808f1c = DAT_c0808f1c + -1;
  DAT_c0808f38 = kmem_cache_create("pid",0x2c,4,0x42000,0);
  return;
}
