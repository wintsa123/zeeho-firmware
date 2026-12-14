// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00f75e70、DAT_00f75e90，根据条件分支处理，返回处理结果。
// 名称：FUN_00f40f64
// 地址：0xf40f64
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 * FUN_00f40f64(int param_1)

{
  undefined4 *puVar1;

  puVar1 = &DAT_00f75e70;
  if (param_1 != 1) {
    puVar1 = (undefined4 *)&DAT_00f75e90;
  }
  return puVar1;
}
