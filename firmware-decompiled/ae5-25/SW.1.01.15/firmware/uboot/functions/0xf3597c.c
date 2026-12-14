// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f356e4、FUN_00f35660、FUN_00f35374，根据条件分支处理，返回处理结果。
// 名称：FUN_00f3597c
// 地址：0xf3597c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f3597c(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00f356e4();
  if (iVar1 == 0) {
    return -1;
  }
  iVar2 = FUN_00f35660(iVar1,0xb3,param_2 & 7 | *(byte *)(iVar1 + 0x5e) & 0xfffffff8);
  if (iVar2 == 0) {
    iVar1 = FUN_00f35374(iVar1,param_2);
    return iVar1;
  }
  return iVar2;
}
