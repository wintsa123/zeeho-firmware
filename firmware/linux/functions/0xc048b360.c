// 功能：收缩 kmem_cache：先用 on_each_cpu 排空各 CPU 缓存，再排空 node partial 链表与 per-CPU 数组，尝试释放空闲 slab 并返回是否仍占用
// 名称：__kmem_cache_shrink
// 地址：0xc048b360
// 组件：Linux
// 反编译器：Ghidra 12.2

bool __kmem_cache_shrink(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined1 *puStack_18;
  undefined1 *puStack_14;

  puStack_14 = (undefined1 *)&puStack_18;
  puStack_18 = (undefined1 *)&puStack_18;
  on_each_cpu(0xc048b1b5,param_1,1);
  bVar1 = false;
  if (*(int *)(param_1 + 0x58) != 0) {
    disableIRQinterrupts();
    drain_array_locked_constprop_0
              (param_1,*(undefined4 *)(*(int *)(param_1 + 0x58) + 0x28),1,&puStack_18);
    enableIRQinterrupts();
    slabs_destroy(param_1,&puStack_18);
    piVar2 = *(int **)(param_1 + 0x58);
    if (piVar2 == (int *)0x0) {
      bVar1 = false;
    }
    else {
      drain_freelist(param_1,piVar2,0x7fffffff);
      if (piVar2 + 2 == (int *)piVar2[2]) {
        return piVar2 != (int *)*piVar2;
      }
      bVar1 = true;
    }
  }
  return bVar1;
}
