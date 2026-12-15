// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1ff84、0x1ff7c、0x1f81c。
// 名称：FUN_ram_02e1bf86
// 地址：0x2e1bf86
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1bf86(void)

{
  int *piVar1;
  int *piVar2;
  int unaff_gp;

  piVar1 = *(int **)(unaff_gp + 0x1ff84);
  if ((((*(int **)(unaff_gp + 0x1ff7c) < piVar1) && (*piVar1 == piVar1[-6])) &&
      (piVar1[1] == piVar1[-5])) && ((piVar1[2] == piVar1[-4] && (piVar1[3] == piVar1[-3])))) {
    piVar2 = piVar1 + -2;
    *(undefined1 *)(piVar1[-1] + *piVar2) = 0;
    *(undefined1 *)(*piVar2 + piVar1[-1] + 1) = 0xd;
    *(undefined1 *)(*piVar2 + piVar1[-1] + 2) = 0;
    *(undefined1 *)(*piVar2 + piVar1[-1] + 3) = 10;
    piVar1[-2] = piVar1[4] + *piVar2 + 4;
    return;
  }
  *(int *)(unaff_gp + 0x1f81c) = *(int *)(unaff_gp + 0x1f81c) + 1;
  *(int **)(unaff_gp + 0x1ff84) = piVar1 + 6;
  piVar1[6] = 0;
  piVar1[7] = 0;
  piVar1[8] = 0;
  piVar1[9] = 0;
  return;
}
