// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f16174，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00f14ccc
// 地址：0xf14ccc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int * FUN_00f14ccc(int param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = 0;
  while( true ) {
    piVar1 = (int *)FUN_00f16174(iVar2);
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*piVar1 == param_1) break;
    iVar2 = iVar2 + 1;
    if (iVar2 == 0x20) {
      return (int *)0x0;
    }
  }
  return piVar1;
}
