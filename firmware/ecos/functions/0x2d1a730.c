// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68c0e、FUN_ram_02e68c28，返回处理结果。
// 名称：FUN_ram_02d1a730
// 地址：0x2d1a730
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_02d1a730(void)

{
  uint uVar1;
  int unaff_gp;
  undefined4 local_1c;

  FUN_ram_02e68c0e(unaff_gp + -0x1ac38,&local_1c);
  _DAT_ram_9c000668 = 0x1234;
  uVar1 = _DAT_ram_9c000660 | _DAT_ram_9c000664 << 0x10;
  FUN_ram_02e68c28(unaff_gp + -0x1ac38,local_1c);
  return uVar1;
}
