// 功能：汇总一百个百公里电耗样本并除以一百，返回整数平均值。
// 名称：FUN_080318d0
// 地址：0x80318d0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_080318d0(void)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)&DAT_20006e44;
  iVar1 = 0;
  do {
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + *piVar2;
  } while (piVar2 != (int *)&DAT_20006fd4);
  return iVar1 / 100;
}
