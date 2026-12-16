// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb1a、FUN_ram_02dda72c，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02dda8cc
// 地址：0x2dda8cc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dda8cc(void)

{
  if ((_DAT_ram_9c000acc & 1) != 0) {
    FUN_ram_02d1bb1a(0xa0);
  }
  FUN_ram_02dda72c();
  return 1;
}
