// 功能：为 dst 的度量数据做写时复制：分配新的 metrics 缓冲并复制旧数据，初始化引用计数后用 cmpxchg 替换 dst->metrics，若并发被替换则释放新副本重试。
// 名称：dst_cow_metrics_generic
// 地址：0xc062e51c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * dst_cow_metrics_generic(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;

  puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b0,0x2080020,param_3,0xc0842494,param_4);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar11 = (undefined4 *)(param_2 & 0xfffffffc);
  puVar2[0x10] = 1;
  uVar4 = puVar11[1];
  uVar5 = puVar11[2];
  uVar8 = puVar11[3];
  *puVar2 = *puVar11;
  puVar2[1] = uVar4;
  puVar2[2] = uVar5;
  puVar2[3] = uVar8;
  uVar4 = puVar11[5];
  uVar5 = puVar11[6];
  uVar8 = puVar11[7];
  puVar2[4] = puVar11[4];
  puVar2[5] = uVar4;
  puVar2[6] = uVar5;
  puVar2[7] = uVar8;
  uVar4 = puVar11[9];
  uVar5 = puVar11[10];
  uVar8 = puVar11[0xb];
  puVar2[8] = puVar11[8];
  puVar2[9] = uVar4;
  puVar2[10] = uVar5;
  puVar2[0xb] = uVar8;
  uVar4 = puVar11[0xd];
  uVar5 = puVar11[0xe];
  uVar8 = puVar11[0xf];
  puVar2[0xc] = puVar11[0xc];
  puVar2[0xd] = uVar4;
  puVar2[0xe] = uVar5;
  puVar2[0xf] = uVar8;
  puVar3 = (uint *)(param_1 + 0x14);
  HintPreloadData(puVar3);
  do {
    ExclusiveAccess(puVar3);
    uVar10 = *puVar3;
    bVar7 = false;
    if (uVar10 == param_2) {
      bVar1 = (bool)hasExclusiveAccess(puVar3);
      bVar7 = true;
      if (bVar1) {
        bVar7 = false;
        *puVar3 = (uint)puVar2;
      }
    }
  } while (bVar7);
  if (param_2 == uVar10) {
    if ((int)(param_2 << 0x1e) < 0) {
      piVar9 = puVar11 + 0x10;
      HintPreloadData(piVar9);
      do {
        ExclusiveAccess(piVar9);
        iVar6 = *piVar9;
        bVar7 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar7);
      *piVar9 = iVar6 + -1;
      if (iVar6 + -1 == 0) {
        kfree(puVar11);
      }
    }
  }
  else {
    kfree(puVar2);
    if ((int)(uVar10 << 0x1f) < 0) {
      return (undefined4 *)0x0;
    }
    puVar2 = (undefined4 *)(uVar10 & 0xfffffffc);
  }
  return puVar2;
}
