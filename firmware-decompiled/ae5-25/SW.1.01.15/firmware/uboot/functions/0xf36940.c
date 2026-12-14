// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f356e4、FUN_00f368b0，根据条件分支处理，返回处理结果。
// 名称：FUN_00f36940
// 地址：0xf36940
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f36940(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00f356e4();
  if ((iVar1 == 0) || (iVar2 = FUN_00f368b0(), iVar2 != 0)) {
    return 0;
  }
  return iVar1 + 0xb0;
}
