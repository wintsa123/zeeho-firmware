// 功能：释放 pids css：对 css 对象执行 kmem_cache 的 per-cpu 缓存释放（___cache_free）归还分配内存。
// 名称：pids_css_free
// 地址：0xc045ba70
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pids_css_free(uint param_1)

{
  int iVar1;

  if (param_1 < 0x11) {
    return;
  }
  disableIRQinterrupts();
  iVar1 = _DAT_c08424f8 + (param_1 + 0x40000000 >> 0xc) * 0x20;
  if ((*(uint *)(iVar1 + 0x14) & 1) != 0) {
    iVar1 = *(uint *)(iVar1 + 0x14) - 1;
  }
  ___cache_free(*(undefined4 *)(iVar1 + 0x1c));
  return;
}
