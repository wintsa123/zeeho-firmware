// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dccc40、FUN_ram_02da217c、FUN_ram_02da35a0、FUN_ram_02e260fa、FUN_ram_02da38b2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da07de
// 地址：0x2da07de
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da07de(int param_1)

{
  int unaff_gp;
  undefined8 uVar1;

  if (param_1 == 1) {
    FUN_ram_02dccc40(*(undefined4 *)(unaff_gp + -0x1e0f8));
  }
  FUN_ram_02da217c(param_1);
  FUN_ram_02da35a0();
  uVar1 = FUN_ram_02e260fa();
  *(undefined8 *)(unaff_gp + -0x1de30) = uVar1;
  if (param_1 == 0) {
    FUN_ram_02da38b2();
  }
  return;
}
