// 功能：释放对象到对应 kmem_cache：若页带一致化检查标志则从 page 取 slab_cache，关中断后调用 ___cache_free 完成释放
// 名称：kmem_cache_free
// 地址：0xc048b0f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kmem_cache_free(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x1c) << 0x17 < 0) {
    iVar1 = _DAT_c08424f8 + (param_2 + 0x40000000U >> 0xc) * 0x20;
    if ((*(uint *)(iVar1 + 0x14) & 1) != 0) {
      iVar1 = *(uint *)(iVar1 + 0x14) - 1;
    }
    param_1 = *(int *)(iVar1 + 0x1c);
  }
  if (param_1 == 0) {
    return;
  }
  disableIRQinterrupts();
  ___cache_free();
  return;
}
