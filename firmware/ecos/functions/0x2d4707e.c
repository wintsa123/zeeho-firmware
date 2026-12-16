// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d3da20，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d4707e
// 地址：0x2d4707e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4707e(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
                     undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = param_1 + param_4 * 2 + -2;
  iVar2 = 0;
  if ((int)param_6 < 1) {
    for (iVar2 = 0; iVar2 < param_4; iVar2 = iVar2 + 1) {
      uVar1 = FUN_ram_02d3da20(iVar4 + iVar2 * -2,param_2,param_3,param_7);
      *(undefined4 *)(param_5 + iVar2 * 4) = uVar1;
    }
    return;
  }
  for (; iVar2 < param_4; iVar2 = iVar2 + 1) {
    iVar5 = 0;
    for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
      iVar5 = iVar5 + ((int)*(short *)(iVar4 + iVar2 * -2 + iVar3 * 2) *
                       (int)*(short *)(param_2 + iVar3 * 2) >> (param_6 & 0x1f));
    }
    *(int *)(param_5 + iVar2 * 4) = iVar5;
  }
  return;
}
