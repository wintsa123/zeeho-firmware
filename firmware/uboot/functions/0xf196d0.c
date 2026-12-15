// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19658、FUN_00f58b4c，根据条件分支处理，返回处理结果。
// 名称：FUN_00f196d0
// 地址：0xf196d0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f196d0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  iVar1 = FUN_00f19658();
  if ((iVar1 == 0) || (iVar2 = FUN_00f58b4c(iVar1,&local_14,0x10), local_14 == iVar1)) {
    iVar2 = param_2;
  }
  return iVar2;
}
