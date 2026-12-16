// 功能：声明一块 DMA 一致内存：按标志 ioremap 或 memremap 映射，分配描述符与占用位图并挂到设备；已有时失败。
// 名称：dma_declare_coherent_memory
// 地址：0xc058c0cc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dma_declare_coherent_memory(int param_1,uint param_2,int param_3,uint param_4,uint param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;

  if (((param_5 & 3) != 0) && (param_4 != 0)) {
    uVar4 = param_5 & 1;
    if (uVar4 == 0) {
      iVar1 = ioremap(param_2,param_4,param_3,param_4,param_4);
    }
    else {
      iVar1 = memremap(param_2,param_4,4);
    }
    if (iVar1 != 0) {
      piVar2 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
      if (piVar2 != (int *)0x0) {
        iVar3 = __kmalloc(((param_4 >> 0xc) + 0x1f >> 5) << 2,0x24080c0);
        piVar2[5] = iVar3;
        if (iVar3 != 0) {
          iVar3 = *(int *)(param_1 + 0xe8);
          *piVar2 = iVar1;
          piVar2[1] = param_3;
          piVar2[2] = param_2 >> 0xc;
          piVar2[3] = param_4 >> 0xc;
          piVar2[4] = param_5;
          if (iVar3 == 0) {
            *(int **)(param_1 + 0xe8) = piVar2;
            return 2 - uVar4;
          }
          dma_release_coherent_memory(piVar2);
          return 0;
        }
      }
      kfree(piVar2);
      if (uVar4 == 0) {
        iounmap(iVar1);
        return 0;
      }
      memunmap(iVar1);
      return 0;
    }
  }
  kfree();
  return 0;
}
