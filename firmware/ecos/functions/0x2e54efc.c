// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e54efc
// 地址：0x2e54efc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e54efc(int param_1)

{
  uint uVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar1 = *(uint *)(unaff_gp + 0x20874) & 0xff8fffff | param_1 << 0x14;
  *(uint *)(unaff_gp + 0x20874) = uVar1;
  _DAT_ram_9c001e14 = _DAT_ram_9c001e14 & 0xff8fffff | uVar1;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
