// 功能：复制 secpath：分配新 secpath 并拷贝 xfrm_state 指针，逐个原子递增引用。
// 名称：secpath_dup
// 地址：0xc06905e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * secpath_dup(undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;

  puVar2 = (undefined4 *)kmem_cache_alloc(DAT_c0802fc4,0x2080020);
  if (puVar2 != (undefined4 *)0x0) {
    if (param_1 == (undefined4 *)0x0) {
      puVar2[1] = 0;
    }
    else {
      uVar4 = param_1[1];
      uVar6 = param_1[2];
      uVar8 = param_1[3];
      *puVar2 = *param_1;
      puVar2[1] = uVar4;
      puVar2[2] = uVar6;
      puVar2[3] = uVar8;
      uVar8 = param_1[7];
      uVar4 = param_1[5];
      uVar6 = param_1[6];
      puVar2[4] = param_1[4];
      puVar2[5] = uVar4;
      puVar2[6] = uVar6;
      puVar2[7] = uVar8;
      if (0 < (int)puVar2[1]) {
        iVar5 = 0;
        piVar3 = puVar2 + 2;
        do {
          piVar7 = (int *)(*piVar3 + 0x18);
          HintPreloadData(piVar7);
          do {
            ExclusiveAccess(piVar7);
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = *piVar7 + 1;
          iVar5 = iVar5 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar5 < (int)puVar2[1]);
      }
    }
    *puVar2 = 1;
  }
  return puVar2;
}
