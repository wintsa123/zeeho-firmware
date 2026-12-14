// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f30ce4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f30f58
// 地址：0xf30f58
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f30f58(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  iVar3 = param_2 + -3;
  while( true ) {
    if (iVar3 <= iVar2) {
      iVar2 = param_1 - iVar3;
      for (; iVar3 < param_2; iVar3 = iVar3 + 1) {
        *(undefined1 *)(iVar2 + iVar3) = *(undefined1 *)(param_1 + iVar3);
      }
      *param_3 = 3;
      return 0;
    }
    iVar1 = FUN_00f30ce4(param_1 + iVar2,4);
    if (iVar1 != 0) break;
    iVar2 = iVar2 + 1;
  }
  if (iVar2 != 0) {
    for (iVar3 = iVar2; iVar3 < param_2; iVar3 = iVar3 + 1) {
      *(undefined1 *)((param_1 - iVar2) + iVar3) = *(undefined1 *)(param_1 + iVar3);
    }
  }
  *param_3 = param_2 - iVar2;
  return iVar1;
}
