// 功能：分配工作队列属性：从缓存取属性结构，初始化 cpumask 和 nice 等字段，失败返回空。
// 名称：alloc_workqueue_attrs
// 地址：0xc042cb70
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alloc_workqueue_attrs(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((int)(param_1 << 0x1f) < 0) {
    iVar1 = __kmalloc(0xc,param_1 | 0x8000,param_3,param_1 << 0x1f,param_4);
  }
  else {
    iVar1 = kmem_cache_alloc(_DAT_c08424ac);
  }
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = DAT_c0800828;
  }
  return;
}
