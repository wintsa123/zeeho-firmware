// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f48d8c、FUN_00f4668c、FUN_00f19ce4、FUN_00f491e0、FUN_00f48d94，使用字符串 "Error opening file: %d, %s "，根据条件分支处理。
// 名称：FUN_00f46c60
// 地址：0xf46c60
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f46c60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00f48d8c(param_1,0x242,0x180);
  if (iVar1 < 0) {
    uVar2 = FUN_00f4668c();
    FUN_00f19ce4("Error opening file: %d, %s\n",iVar1,uVar2);
  }
  FUN_00f491e0(iVar1,param_2,param_3);
  FUN_00f48d94(iVar1);
  return;
}
