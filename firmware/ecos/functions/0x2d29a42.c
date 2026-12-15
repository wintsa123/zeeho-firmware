// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2c0ae、FUN_ram_02d2c0cc、FUN_ram_02d2c0e8、FUN_ram_02d2c304、FUN_ram_02d2c106，操作全局量 LAB_ram_02d29a96，根据条件分支处理。
// 名称：FUN_ram_02d29a42
// 地址：0x2d29a42
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d29a42(int param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  if (param_1 == 0) {
    FUN_ram_02d2c0ae();
    FUN_ram_02d2c0cc(0);
    FUN_ram_02d2c0e8(0);
    uVar1 = *(undefined4 *)(unaff_gp + -0x29e8);
  }
  else {
    if (param_1 != 1) {
      if (param_1 == 2) {
        FUN_ram_02d2c0ae(1);
        FUN_ram_02d2c0cc(1);
        FUN_ram_02d2c0e8(2);
      }
      goto LAB_ram_02d29a96;
    }
    FUN_ram_02d2c0ae();
    FUN_ram_02d2c0cc(0);
    FUN_ram_02d2c0e8(2);
    uVar1 = *(undefined4 *)(unaff_gp + -0x29ec);
  }
  FUN_ram_02d2c304(uVar1);
LAB_ram_02d29a96:
  FUN_ram_02d2c106(1);
  return;
}
