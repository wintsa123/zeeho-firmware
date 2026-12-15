// 功能：查找 extend_vma。
// 名称：find_extend_vma
// 地址：0xc047f760
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * find_extend_vma(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;

  param_2 = param_2 & 0xfffff000;
  puVar1 = (uint *)find_vma(param_1,param_2,param_3,param_4,param_4);
  if (puVar1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar3 = *puVar1;
  if (param_2 < uVar3) {
    if (-1 < (int)(puVar1[10] << 0x17)) {
      return (uint *)0x0;
    }
    if (*(int *)(param_1 + 0x17c) != 0) {
      return (uint *)0x0;
    }
    iVar2 = expand_downwards(puVar1,param_2);
    if (iVar2 != 0) {
      return (uint *)0x0;
    }
    if ((int)(puVar1[10] << 0x12) < 0) {
      populate_vma_page_range(puVar1,param_2,uVar3,0);
      return puVar1;
    }
  }
  return puVar1;
}
