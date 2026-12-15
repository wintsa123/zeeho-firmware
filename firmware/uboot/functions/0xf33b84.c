// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xc0d0e0f0。
// 名称：FUN_00f33b84
// 地址：0xf33b84
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f33b84(void)

{
  undefined4 *puVar1;

  puVar1 = _DAT_00f97eec;
  _DAT_00f97eec[1] = 0xc0d0e0f0;
  *puVar1 = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  return;
}
