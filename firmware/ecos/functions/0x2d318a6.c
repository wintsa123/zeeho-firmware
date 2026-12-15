// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d318a6
// 地址：0x2d318a6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d318a6(short *param_1,int *param_2,int param_3,int param_4,int param_5,short *param_6
                     ,int *param_7,int param_8)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  sVar1 = *param_6;
  iVar6 = *param_7;
  if (((param_6[1] == 0) && (param_5 == 1)) && (param_8 == 0)) {
    for (iVar5 = 0; iVar5 < param_3; iVar5 = iVar5 + 1) {
      sVar2 = *param_1;
      param_1 = param_1 + param_4;
      param_2[iVar5] = sVar2 * 0x1000 - iVar6;
      iVar6 = (int)sVar1 * (int)sVar2 >> 3;
    }
  }
  else {
    if (param_5 != 1) {
      FUN_ram_02d10b6c(param_2,0,param_3 << 2);
    }
    piVar4 = param_2;
    for (iVar5 = 0; iVar5 < param_3 / param_5; iVar5 = iVar5 + 1) {
      sVar2 = *param_1;
      param_1 = param_1 + param_4;
      *piVar4 = (int)sVar2;
      piVar4 = piVar4 + param_5;
    }
    for (iVar5 = 0; iVar5 < param_3; iVar5 = iVar5 + 1) {
      iVar3 = *param_2;
      *param_2 = (short)iVar3 * 0x1000 - iVar6;
      param_2 = param_2 + 1;
      iVar6 = (int)sVar1 * (int)(short)iVar3 >> 3;
    }
  }
  *param_7 = iVar6;
  return;
}
