// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e340、FUN_ram_02d1adb8，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e4c9de
// 地址：0x2e4c9de
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4c9de(uint *param_1)

{
  byte bVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  bVar1 = FUN_ram_02e5e340(0xa4);
  *param_1 = (uint)bVar1;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
