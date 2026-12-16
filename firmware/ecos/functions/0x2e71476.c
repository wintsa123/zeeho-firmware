// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e697a0、FUN_ram_02e68ec4、FUN_ram_02e687c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e71476
// 地址：0x2e71476
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e71476(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  FUN_ram_02e687b2();
  piVar4 = (int *)(param_1 + 0x20);
  while (*piVar4 != 0) {
    iVar1 = FUN_ram_02e697a0(piVar4);
    *(undefined4 *)(iVar1 + 0x90) = 0;
    *(undefined4 *)(iVar1 + 0x94) = 5;
    FUN_ram_02e68ec4();
  }
  FUN_ram_02e687c4();
  while (piVar2 = (int *)*piVar4, piVar2 != (int *)0x0) {
    piVar3 = (int *)*piVar2;
    if (piVar3 == piVar2) {
      *piVar4 = 0;
    }
    else {
      piVar3[1] = piVar2[1];
      *(int **)piVar2[1] = piVar3;
      piVar2[1] = (int)piVar2;
      *piVar2 = (int)piVar2;
      *piVar4 = (int)piVar3;
    }
  }
  return;
}
