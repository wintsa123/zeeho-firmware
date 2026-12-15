// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f49fdc、FUN_00f4d990，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f4daec
// 地址：0xf4daec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int * FUN_00f4daec(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;

  iVar5 = *(int *)(param_1 + 0x20);
  if (iVar5 < 1) {
    return (int *)0x0;
  }
  piVar1 = (int *)FUN_00f49fdc();
  if (piVar1 == (int *)0x0) {
    piVar4 = *(int **)(param_1 + 0xd90);
    iVar3 = -1;
    iVar2 = *piVar4;
    piVar6 = piVar4 + iVar5 * 7;
    do {
      if (((*piVar4 != 0) && (piVar4[5] == 0)) && ((piVar4[2] < iVar3 || (piVar1 == (int *)0x0)))) {
        iVar2 = *piVar4;
        iVar3 = piVar4[2];
        piVar1 = piVar4;
      }
      piVar4 = piVar4 + 7;
    } while (piVar4 != piVar6);
    if ((piVar1 == (int *)0x0) || (piVar1[3] != 0)) {
      FUN_00f4d990(iVar2);
      piVar1 = (int *)FUN_00f49fdc(param_1);
      return piVar1;
    }
  }
  return piVar1;
}
