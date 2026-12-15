// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e4818a、FUN_ram_02d2e36a，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d2e058
// 地址：0x2d2e058
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2e058(int param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  if ((*(int *)(*(int *)(unaff_gp + -0x2928) + 0x2c) == 0) || (param_1 != 6)) {
    uVar1 = FUN_ram_02e4818a();
  }
  else {
    uVar1 = FUN_ram_02d2e36a(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x1c));
  }
  return uVar1;
}
