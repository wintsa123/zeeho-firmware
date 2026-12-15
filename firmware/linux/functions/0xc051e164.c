// 功能：io_context 延迟释放工作：关中断遍历并销毁 ioc 上所有遗留 icq，随后释放 ioc 的 kmem_cache 对象。
// 名称：ioc_release_fn
// 地址：0xc051e164
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ioc_release_fn(int param_1)

{
  int iVar1;

  disableIRQinterrupts();
  iVar1 = *(int *)(param_1 + -4);
  while (iVar1 != 0) {
    ioc_destroy_icq(*(int *)(param_1 + -4) + -0x10);
    iVar1 = *(int *)(param_1 + -4);
  }
  kmem_cache_free(_DAT_c0847b28,param_1 + -0x28);
  return;
}
