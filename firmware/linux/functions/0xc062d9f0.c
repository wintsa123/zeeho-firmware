// 功能：创建并插入一条硬件地址项：从 slab 缓存分配 netdev_hw_addr，拷贝地址字节并设置类型/全局/同步标志，挂到列表尾部并递增计数，分配失败返回 -ENOMEM。
// 名称：__hw_addr_create_ex
// 地址：0xc062d9f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
__hw_addr_create_ex(int param_1,void *param_2,size_t param_3,undefined1 param_4,undefined1 param_5,
                   byte param_6)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  piVar1 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x2080020);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    mmiocpy(piVar1 + 2,param_2,param_3);
    puVar3 = *(undefined4 **)(param_1 + 4);
    uVar2 = 0;
    *(undefined1 *)(piVar1 + 10) = param_4;
    *(undefined1 *)((int)piVar1 + 0x29) = param_5;
    piVar1[0xd] = (uint)param_6;
    *piVar1 = param_1;
    piVar1[1] = (int)puVar3;
    piVar1[0xb] = 0;
    piVar1[0xc] = 1;
    *puVar3 = piVar1;
    *(int **)(param_1 + 4) = piVar1;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  return uVar2;
}
