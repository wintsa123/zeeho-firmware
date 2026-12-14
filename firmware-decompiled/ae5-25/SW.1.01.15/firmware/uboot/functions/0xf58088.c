// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57ed8、FUN_00f58054，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f58088
// 地址：0xf58088
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f58088(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_00f57ed8(param_2);
  if (iVar1 == 0) {
    return param_1;
  }
  iVar2 = FUN_00f57ed8(param_1);
  param_1 = param_1 + iVar2;
  do {
    iVar4 = param_1 - iVar2;
    if (iVar2 < iVar1) {
      return 0;
    }
    iVar2 = iVar2 + -1;
    iVar3 = FUN_00f58054(iVar4,param_2,iVar1);
  } while (iVar3 != 0);
  return iVar4;
}
