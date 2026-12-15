// 功能：在 pfmemalloc 场景从 node 缓存分配一个对象：受 gfp_pfmemalloc_allowed 约束，从首个可用 slab 的 freelist 取对象并更新统计
// 名称：cache_alloc_pfmemalloc
// 地址：0xc048a7a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int cache_alloc_pfmemalloc(int param_1,int *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  iVar2 = gfp_pfmemalloc_allowed(param_3);
  iVar5 = 0;
  if (iVar2 != 0) {
    iVar2 = get_first_slab(param_2,1);
    if (iVar2 == 0) {
      return 0;
    }
    iVar6 = *(int *)(param_1 + 0x10);
    bVar1 = *(byte *)(*(int *)(iVar2 + 8) + *(int *)(iVar2 + 0xc));
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
    iVar5 = *(int *)(iVar2 + 4);
    param_2[7] = param_2[7] + -1;
    iVar3 = *(int *)(iVar2 + 0x14);
    piVar4 = *(int **)(iVar2 + 0x18);
    iVar5 = iVar6 * (uint)bVar1 + iVar5;
    *(int **)(iVar3 + 4) = piVar4;
    *piVar4 = iVar3;
    iVar3 = iVar2 + 0x14;
    *(undefined4 *)(iVar2 + 0x14) = 0x100;
    *(undefined4 *)(iVar2 + 0x18) = 0x200;
    if (*(int *)(iVar2 + 0xc) == *(int *)(param_1 + 0x20)) {
      iVar6 = param_2[2];
      *(int *)(iVar6 + 4) = iVar3;
      *(int *)(iVar2 + 0x14) = iVar6;
      *(int **)(iVar2 + 0x18) = param_2 + 2;
      param_2[2] = iVar3;
      if (*(int *)(param_1 + 0x1c) << 1 < 0) {
        *(undefined4 *)(iVar2 + 8) = 0;
      }
    }
    else {
      iVar6 = *param_2;
      *(int *)(iVar6 + 4) = iVar3;
      *(int *)(iVar2 + 0x14) = iVar6;
      *(int **)(iVar2 + 0x18) = param_2;
      *param_2 = iVar3;
    }
  }
  return iVar5;
}
