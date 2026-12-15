// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2c15c、FUN_ram_02d2c194、FUN_ram_02d2c1cc、FUN_ram_02d2c1e8、FUN_ram_02d2c222，根据条件分支处理。
// 名称：FUN_ram_02d299d2
// 地址：0x2d299d2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d299d2(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;

  FUN_ram_02d2c15c(*param_2);
  FUN_ram_02d2c194(param_2[2]);
  FUN_ram_02d2c1cc(param_2[1]);
  if (((param_1 - 0xfU < 2) || (param_1 - 4U < 2)) || (param_1 - 0xbU < 2)) {
    iVar1 = param_2[1];
  }
  else {
    iVar1 = param_2[1] + 1;
  }
  FUN_ram_02d2c1e8(iVar1);
  FUN_ram_02d2c222(param_2[3]);
  FUN_ram_02d2c140(*param_3);
  FUN_ram_02d2c178((param_2[2] + -1) - param_3[1]);
  FUN_ram_02d2c1b0(param_3[2]);
  FUN_ram_02d2c206((param_2[3] + -1) - param_3[3]);
  return;
}
