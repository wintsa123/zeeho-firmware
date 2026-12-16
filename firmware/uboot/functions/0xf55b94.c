// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f55a88、FUN_00f19ce4，使用字符串 "ERROR: Failed to allocate 0x%lx bytes below 0…"，根据条件分支处理，返回处理结果。
// 名称：FUN_00f55b94
// 地址：0xf55b94
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f55b94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00f55a88();
  if (iVar1 == 0) {
    FUN_00f19ce4("ERROR: Failed to allocate 0x%lx bytes below 0x%lx.\n",param_2,param_4);
  }
  return iVar1;
}
