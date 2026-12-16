// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x5a82、0x4000。
// 名称：FUN_ram_02d3f068
// 地址：0x2d3f068
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3f068(short *param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  short *psVar5;
  int iVar6;

  for (iVar6 = 0; iVar6 < param_3; iVar6 = iVar6 + 1) {
    psVar3 = param_1 + param_3;
    psVar5 = param_1;
    for (iVar4 = 0; iVar4 < param_2 >> 1; iVar4 = iVar4 + 1) {
      sVar1 = *psVar5;
      sVar2 = *psVar3;
      *psVar5 = (short)(sVar1 * 0x5a82 + sVar2 * 0x5a82 + 0x4000 >> 0xf);
      psVar5 = psVar5 + param_3 * 2;
      *psVar3 = (short)(sVar1 * 0x5a82 + sVar2 * -0x5a82 + 0x4000 >> 0xf);
      psVar3 = psVar3 + param_3 * 2;
    }
    param_1 = param_1 + 1;
  }
  return;
}
