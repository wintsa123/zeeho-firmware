// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57e6c，操作全局量 DAT_00f6780c，根据条件分支处理，返回处理结果。
// 名称：FUN_00f30cc4
// 地址：0xf30cc4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f30cc4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_00f57e6c(param_1,&DAT_00f6780c,4,param_4,param_4);
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}
