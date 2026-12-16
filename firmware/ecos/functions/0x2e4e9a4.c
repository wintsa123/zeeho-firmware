// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e340、FUN_ram_02e5c626、FUN_ram_02e5c698、FUN_ram_02e5e2d4，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e4e9a4
// 地址：0x2e4e9a4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4e9a4(int param_1)

{
  ushort uVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar1 = FUN_ram_02e5e340(0);
  if (param_1 == 1) {
    uVar1 = uVar1 | 0x100;
  }
  else {
    uVar1 = uVar1 & 0xfeff;
  }
  FUN_ram_02e5c626();
  FUN_ram_02e5c698();
  FUN_ram_02e5e2d4(0,uVar1);
  FUN_ram_02e5cf44(5,2,0,0);
  FUN_ram_02e5c626();
  FUN_ram_02e5c6fc();
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
