// 功能：设备托管一致性 DMA 分配：分配 devres 记录 size、CPU 地址、DMA 地址，优先 dma_alloc_from_coherent，否则 dma_ops alloc，并登记释放回调。
// 名称：dmam_alloc_coherent
// 地址：0xc058bb7c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc058bbf4) */

int dmam_alloc_coherent(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int aiStack_24 [2];

  puVar1 = (undefined4 *)devres_alloc_node(0xc058ba81,0xc,param_4,0xffffffff);
  if (puVar1 == (undefined4 *)0x0) {
    iVar3 = 0;
  }
  else {
    if ((param_1 == 0) || (puVar5 = *(undefined4 **)(param_1 + 0xf0), puVar5 == (undefined4 *)0x0))
    {
      puVar5 = &DAT_c0805024;
    }
    iVar2 = dma_alloc_from_coherent(param_1,param_2,param_3,aiStack_24);
    iVar3 = aiStack_24[0];
    if (iVar2 == 0) {
      if ((code *)*puVar5 == (code *)0x0) goto LAB_c058bbfc;
      iVar3 = (*(code *)*puVar5)(param_1,param_2,param_3,param_4,0);
    }
    if (iVar3 == 0) {
LAB_c058bbfc:
      devres_free(puVar1);
      return 0;
    }
    uVar4 = *param_3;
    puVar1[1] = iVar3;
    *puVar1 = param_2;
    puVar1[2] = uVar4;
    devres_add(param_1,puVar1);
  }
  return iVar3;
}
