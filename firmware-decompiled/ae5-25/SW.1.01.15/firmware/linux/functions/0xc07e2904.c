// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：uid_cache_init
// 地址：0xc07e2904
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 uid_cache_init(void)

{
  int iVar1;
  undefined4 *puVar2;

  _DAT_c0838170 = kmem_cache_create("uid_cache",0x38,0,0x42000,0);
  iVar1 = 0;
  puVar2 = (undefined4 *)&DAT_c0838174;
  do {
    iVar1 = iVar1 + 1;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (iVar1 != 0x80);
  disableIRQinterrupts();
  DAT_c0808768 = (int)_DAT_c0838174;
  if (_DAT_c0838174 != (undefined4 *)0x0) {
    *(int **)((int)_DAT_c0838174 + 4) = &DAT_c0808768;
  }
  _DAT_c0838174 = &DAT_c0808768;
  DAT_c080876c = &DAT_c0838174;
  enableIRQinterrupts();
  return 0;
}
