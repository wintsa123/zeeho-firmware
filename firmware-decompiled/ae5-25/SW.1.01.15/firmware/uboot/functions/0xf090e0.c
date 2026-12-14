// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coproc_movefrom_Control，返回处理结果。
// 名称：FUN_00f090e0
// 地址：0xf090e0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f090e0(void)

{
  uint uVar1;

  uVar1 = coproc_movefrom_Control();
  return (uVar1 & 0x1fff) >> 0xc;
}
