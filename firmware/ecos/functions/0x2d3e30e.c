// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，使用常量 0x80000000、0xa25、0x4000，返回处理结果。
// 名称：FUN_ram_02d3e30e
// 地址：0x2d3e30e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d3e30e(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar1 = 0;
  for (uVar3 = param_1; (uVar3 & 0x80000000) == 0; uVar3 = uVar3 << 1 | 1) {
    iVar1 = iVar1 + 1;
  }
  iVar2 = 0;
  for (uVar3 = param_2; (uVar3 & 0x80000000) == 0; uVar3 = uVar3 << 1 | 1) {
    iVar2 = iVar2 + 1;
  }
  iVar5 = (int)(short)(param_1 << (iVar1 - 0x11U & 0x1f));
  iVar4 = (int)(short)(param_2 << (iVar2 - 0x11U & 0x1f));
  return (((int)(iVar5 * ((iVar5 * -0xa25 + 0x4000 >> 0xf) + 0x1efcU & 0xffff) + 0x4000) >> 0xf) +
         (iVar2 - iVar1) * 0x800) -
         ((int)(iVar4 * ((iVar4 * -0xa25 + 0x4000 >> 0xf) + 0x1efcU & 0xffff) + 0x4000) >> 0xf);
}
