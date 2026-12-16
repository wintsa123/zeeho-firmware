// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57ed8、FUN_00f1a4a8、FUN_00f57d7c，根据条件分支处理，返回处理结果。
// 名称：FUN_00f57f28
// 地址：0xf57f28
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f57f28(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_00f57ed8();
  iVar1 = FUN_00f1a4a8(iVar1 + 1);
  if (iVar1 != 0) {
    FUN_00f57d7c(iVar1,param_1);
  }
  return iVar1;
}
