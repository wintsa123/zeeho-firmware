// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_00f586d0、FUN_00f19c9c，根据条件分支处理，返回处理结果。
// 名称：FUN_00f19ce4
// 地址：0xf19ce4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f19ce4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r9;
  undefined1 auStack_82c [2068];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uVar1 = 0;
  if (*(int *)(unaff_r9 + 0x1c) != 0) {
    uStack_c = param_2;
    uStack_8 = param_3;
    uStack_4 = param_4;
    uVar1 = thunk_FUN_00f586d0(auStack_82c,param_1,&uStack_c,param_4,&uStack_c);
    FUN_00f19c9c(auStack_82c);
  }
  return uVar1;
}
