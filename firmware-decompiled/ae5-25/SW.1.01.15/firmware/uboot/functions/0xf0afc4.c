// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1a278，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f0afc4
// 地址：0xf0afc4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0afc4(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  uVar1 = 0;
  while (param_1 != (int *)0x0) {
    uVar1 = 0;
    for (iVar2 = 0; iVar2 < *param_1; iVar2 = iVar2 + 1) {
      iVar5 = param_1[1];
      iVar4 = iVar2 * 0x18;
      piVar3 = (int *)(iVar5 + iVar4);
      if (*(int *)(iVar5 + iVar4) == 0) {
        if (piVar3[3] != 0) {
          uVar1 = FUN_00f0afc4(piVar3[3],param_2 + 3);
        }
      }
      else {
        for (iVar6 = 0; iVar6 < piVar3[2]; iVar6 = iVar6 + 1) {
          FUN_00f1a278(*(undefined4 *)(*piVar3 + iVar6 * 4));
        }
        FUN_00f1a278(*(undefined4 *)(iVar5 + iVar4));
        FUN_00f1a278(piVar3[1]);
        piVar3[2] = 0;
        *(undefined4 *)(iVar5 + iVar4) = 0;
      }
    }
    FUN_00f1a278(param_1[1]);
    piVar3 = (int *)param_1[2];
    param_1[1] = 0;
    param_1[2] = 0;
    FUN_00f1a278(param_1);
    param_1 = piVar3;
  }
  return uVar1;
}
