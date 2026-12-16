// 功能：分配空白凭据对象：从 cred 缓存取对象并把引用计数与字段初始化为空，供后续逐项填充。
// 名称：cred_alloc_blank
// 地址：0xc0431054
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cred_alloc_blank(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08384ec,0x24080c0,param_3,&DAT_c08384ec,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 1;
  }
  return;
}
