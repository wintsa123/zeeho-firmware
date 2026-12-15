// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f054f0、FUN_00f19ce4、failed、FUN_00f05544，使用字符串 "Warning: TSET lock failed (sdRet=%d). Retry. "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f352a0
// 地址：0xf352a0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f352a0(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  while (iVar1 = FUN_00f054f0(1), iVar1 != 0) {
    FUN_00f19ce4("Warning: TSET lock failed (sdRet=%d). Retry.\n");
  }
  iVar1 = 0;
  if (param_2 != 0) {
    iVar1 = 0x10001;
  }
  if (param_2 == 0) {
    iVar1 = 0x10000;
  }
  *(int *)((param_1 >> 4) * 4 + -0x63fffcc0) = iVar1 << (param_1 & 0xf);
  FUN_00f05544(1,0,extraout_r2,param_4);
  return;
}
