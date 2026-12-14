// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_00f586d0、FUN_00f19c9c，根据条件分支处理，返回处理结果。
// 名称：FUN_00f19d3c
// 地址：0xf19d3c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f19d3c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_r9;
  undefined1 auStack_81c [2068];

  uVar1 = 0;
  if (*(int *)(unaff_r9 + 0x1c) != 0) {
    uVar1 = thunk_FUN_00f586d0(auStack_81c,param_1,param_2);
    FUN_00f19c9c(auStack_81c);
  }
  return uVar1;
}
