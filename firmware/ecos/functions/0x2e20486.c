// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e46ab6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e20486
// 地址：0x2e20486
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e20486(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  piVar2 = *(int **)(param_2 + 8);
  while (piVar2 != (int *)0x0) {
    piVar3 = (int *)piVar2[3];
    if ((*piVar2 != 0) && (*param_1 != 0)) {
      FUN_ram_02e46ab6();
    }
    iVar1 = *param_1;
    *piVar2 = 0;
    if (iVar1 != 0) {
      FUN_ram_02e46ab6(iVar1,piVar2);
    }
    piVar2 = piVar3;
  }
  *(undefined1 *)(param_2 + 6) = 0;
  *(undefined1 *)(param_2 + 7) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  return 1;
}
