// 功能：分配 FUSE 设备对象：从 slab 取 fuse_dev，获取连接引用，初始化处理队列与 IO 队列链表头并插入连接的设备链表。
// 名称：fuse_dev_alloc
// 地址：0xc04e6ed8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * fuse_dev_alloc(int *param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;

  piVar2 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (piVar2 != (int *)0x0) {
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = *param_1 + 1;
    *piVar2 = (int)param_1;
    __memzero(piVar2 + 1,0x14);
    piVar2[2] = (int)(piVar2 + 2);
    piVar2[3] = (int)(piVar2 + 2);
    piVar2[1] = 1;
    piVar2[4] = (int)(piVar2 + 4);
    piVar2[5] = (int)(piVar2 + 4);
    puVar3 = (undefined4 *)param_1[0x94];
    param_1[0x94] = (int)(piVar2 + 6);
    piVar2[6] = (int)(param_1 + 0x93);
    piVar2[7] = (int)puVar3;
    *puVar3 = piVar2 + 6;
  }
  return piVar2;
}
