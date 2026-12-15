// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，根据条件分支处理。
// 名称：FUN_ram_02e621f6
// 地址：0x2e621f6
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e621f6(int param_1)

{
  int unaff_gp;

  FUN_ram_02e6869e(unaff_gp + -0x25ed4,param_1);
  if (param_1 == 0) {
    _DAT_ram_9c0000f4 = 0x40000;
  }
  else {
    _DAT_ram_9c0000f4 = 0x40004;
  }
  return;
}
