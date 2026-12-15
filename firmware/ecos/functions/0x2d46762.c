// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff。
// 名称：FUN_ram_02d46762
// 地址：0x2d46762
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d46762(int *param_1,int param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar4 = (param_2 << 4) >> 0xf;
  uVar2 = param_1[param_3];
  sVar1 = (short)(param_2 << 4);
  if (param_3 == 8) {
    iVar3 = (int)sVar1;
    iVar4 = iVar4 + 1 >> 1;
    uVar2 = ((int)((uVar2 & 0xffff) * iVar3) >> 0x10) + ((int)uVar2 >> 0x10) * iVar3 + param_1[7] +
            uVar2 * iVar4;
    uVar2 = ((int)((uVar2 & 0xffff) * iVar3) >> 0x10) + ((int)uVar2 >> 0x10) * iVar3 + param_1[6] +
            uVar2 * iVar4;
    uVar2 = ((int)((uVar2 & 0xffff) * iVar3) >> 0x10) + ((int)uVar2 >> 0x10) * iVar3 + param_1[5] +
            uVar2 * iVar4;
    uVar2 = ((int)((uVar2 & 0xffff) * iVar3) >> 0x10) + ((int)uVar2 >> 0x10) * iVar3 + param_1[4] +
            uVar2 * iVar4;
    uVar2 = ((int)((uVar2 & 0xffff) * iVar3) >> 0x10) + ((int)uVar2 >> 0x10) * iVar3 + param_1[3] +
            uVar2 * iVar4;
    uVar2 = ((int)((uVar2 & 0xffff) * iVar3) >> 0x10) + ((int)uVar2 >> 0x10) * iVar3 + param_1[2] +
            uVar2 * iVar4;
    uVar2 = ((int)((uVar2 & 0xffff) * iVar3) >> 0x10) + ((int)uVar2 >> 0x10) * iVar3 + param_1[1] +
            uVar2 * iVar4;
    return ((int)((uVar2 & 0xffff) * iVar3) >> 0x10) + ((int)uVar2 >> 0x10) * iVar3 + *param_1 +
           uVar2 * iVar4;
  }
  while (param_3 = param_3 + -1, -1 < param_3) {
    uVar2 = ((int)((uVar2 & 0xffff) * (int)sVar1) >> 0x10) + ((int)uVar2 >> 0x10) * (int)sVar1 +
            param_1[param_3] + uVar2 * (iVar4 + 1 >> 1);
  }
  return uVar2;
}
