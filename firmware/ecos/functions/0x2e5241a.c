// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e340、FUN_ram_02e5e314、FUN_ram_02d1adb8，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e5241a
// 地址：0x2e5241a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5241a(uint param_1)

{
  uint uVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar1 = FUN_ram_02e5e340(0xbb);
  if (500 < param_1) {
    param_1 = 500;
  }
  FUN_ram_02e5e314(0xbb,uVar1 & 0xfe00 | param_1 & 0xffff);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
