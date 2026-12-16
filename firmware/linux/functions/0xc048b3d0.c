// 功能：批量释放对象：遍历指针数组，按对象所在 page 的 slab_cache 归位缓存，关中断调用 ___cache_free 逐项释放
// 名称：kmem_cache_free_bulk
// 地址：0xc048b3d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kmem_cache_free_bulk(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;

  disableIRQinterrupts();
  if (param_2 == 0) {
    enableIRQinterrupts();
    return;
  }
  piVar3 = param_3;
  do {
    while( true ) {
      piVar4 = piVar3 + 1;
      if (param_1 != 0) break;
      iVar2 = _DAT_c08424f8 + (*piVar3 + 0x40000000U >> 0xc) * 0x20;
      iVar1 = *(int *)(iVar2 + 0x14);
joined_r0xc048b43c:
      if (iVar1 << 0x1f < 0) {
        iVar2 = iVar1 + -1;
      }
      ___cache_free(*(undefined4 *)(iVar2 + 0x1c));
      piVar3 = piVar4;
      if (piVar4 == param_3 + param_2) goto LAB_c048b426;
    }
    if (*(int *)(param_1 + 0x1c) << 0x17 < 0) {
      iVar2 = _DAT_c08424f8 + (*piVar3 + 0x40000000U >> 0xc) * 0x20;
      iVar1 = *(int *)(iVar2 + 0x14);
      goto joined_r0xc048b43c;
    }
    ___cache_free(param_1);
    piVar3 = piVar4;
  } while (piVar4 != param_3 + param_2);
LAB_c048b426:
  enableIRQinterrupts();
  return;
}
