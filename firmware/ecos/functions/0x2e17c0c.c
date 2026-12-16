// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xff80ff80、0x7f0000、0x80ff80ff。
// 名称：FUN_ram_02e17c0c
// 地址：0x2e17c0c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e17c0c(byte *param_1,int param_2,int *param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;

  iVar4 = 0;
  iVar5 = 0;
  for (pbVar3 = param_1; (int)pbVar3 - (int)param_1 <= param_2 + -4; pbVar3 = pbVar3 + 4) {
    uVar2 = (uint)pbVar3[1] << 0x10 | (uint)pbVar3[2] << 8 | (uint)pbVar3[3];
    uVar1 = (uint)*pbVar3 << 0x18;
    if ((((uVar2 & 0xff80ff80) == 0 && *pbVar3 == 0) && (((uint)pbVar3[1] << 0x10 & 0x7f0000) != 0))
       && ((pbVar3[3] & 0x7f) != 0)) {
      iVar5 = iVar5 + 1;
    }
    if (((((uVar2 | uVar1) & 0x80ff80ff) == 0) && ((uVar1 & 0x7f000000) != 0)) &&
       (((uint)pbVar3[2] << 8 & 0x7f00) != 0)) {
      iVar4 = iVar4 + 1;
    }
  }
  *param_3 = iVar5;
  *param_4 = iVar4;
  return 1;
}
