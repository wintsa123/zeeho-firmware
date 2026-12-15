// 功能：把设备声明的一致内存分配映射到用户 VMA：确认范围后 remap_pfn_range。
// 名称：dma_mmap_from_coherent
// 地址：0xc058c2b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
dma_mmap_from_coherent(int param_1,int *param_2,uint param_3,int param_4,undefined4 *param_5)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  if ((param_1 == 0) || (puVar1 = *(uint **)(param_1 + 0xe8), puVar1 == (uint *)0x0)) {
    return 0;
  }
  uVar4 = *puVar1;
  if ((param_3 < uVar4) || (uVar4 + puVar1[3] * 0x1000 < param_3 + param_4)) {
    uVar2 = 0;
  }
  else {
    uVar5 = param_2[0x13];
    iVar6 = param_2[1];
    iVar7 = *param_2;
    *param_5 = 0xfffffffa;
    if ((uVar5 < param_4 + 0xfffU >> 0xc) &&
       ((uint)(iVar6 - iVar7) >> 0xc <= (param_4 + 0xfffU >> 0xc) - uVar5)) {
      uVar3 = remap_pfn_range(param_2,*param_2,uVar5 + puVar1[2] + ((int)(param_3 - uVar4) >> 0xc),
                              iVar6 - iVar7 & 0xfffff000,param_2[9]);
      uVar2 = 1;
      *param_5 = uVar3;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
