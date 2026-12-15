// 功能：统计限定物理地址上限以内的内存总量：遍历 memblock.memory 各段，按页向上/向下取整并截断超过 limit 的部分，累加后返回字节数。
// 名称：memblock_mem_size
// 地址：0xc07e69f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int memblock_mem_size(uint param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;

  piVar4 = (int *)&DAT_c0842b6c;
  iVar6 = 0;
  while (piVar4 < &DAT_c0842b78) {
    iVar2 = *piVar4;
    piVar1 = piVar4 + 1;
    piVar4 = piVar4 + 3;
    uVar5 = iVar2 + 0xfffU >> 0xc;
    uVar3 = (uint)(iVar2 + *piVar1) >> 0xc;
    if (param_1 <= uVar5) {
      uVar5 = param_1;
    }
    if (param_1 < uVar3) {
      iVar2 = param_1 - uVar5;
    }
    else {
      iVar2 = uVar3 - uVar5;
    }
    iVar6 = iVar6 + iVar2;
  }
  return iVar6 << 0xc;
}
