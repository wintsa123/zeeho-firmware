// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x7fff，返回处理结果。
// 名称：FUN_ram_02d316ac
// 地址：0x2d316ac
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d316ac(int param_1,int param_2,short param_3,short param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = 0;
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    iVar3 = (int)*(short *)(param_1 + iVar2 * 2);
    uVar1 = uVar1 + (iVar3 * (uint)(-1 < iVar3) | -iVar3 * (uint)(iVar3 < 0));
  }
  return ((int)((uVar1 & 0x7fff) * (int)(short)(param_3 * param_4)) >> 0xf) +
         (int)(short)(param_3 * param_4) * (int)(short)((int)uVar1 >> 0xf) + uVar1;
}
