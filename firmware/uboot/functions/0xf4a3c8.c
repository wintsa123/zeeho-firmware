// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f52308、FUN_00f51f8c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f4a3c8
// 地址：0xf4a3c8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4a3c8(int param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 8);
  FUN_00f52308();
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  FUN_00f51f8c(uVar3);
  if ((iVar4 != 0) && (pcVar2 = *(code **)(iVar4 + 0x68), pcVar2 != (code *)0x0)) {
    (*pcVar2)(param_1);
  }
  piVar1 = *(int **)(param_1 + 0x24);
  iVar4 = *(int *)(param_1 + 0x20);
  *(int **)(iVar4 + 4) = piVar1;
  *piVar1 = iVar4;
  *(int *)(param_1 + 0x20) = param_1 + 0x20;
  *(int *)(param_1 + 0x24) = param_1 + 0x20;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_00f51f8c(uVar3);
  return;
}
