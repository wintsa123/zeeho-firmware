// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57e40，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f5696c
// 地址：0xf5696c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f5696c(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = 0;
  for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
    if ((*param_3 != 0) && (iVar1 = FUN_00f57e40(param_1), iVar1 == 0)) {
      *param_3 = 0;
      uVar2 = 1;
    }
    param_3 = param_3 + 1;
  }
  return uVar2;
}
