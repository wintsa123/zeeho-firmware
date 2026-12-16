// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57b14，返回处理结果。
// 名称：FUN_00f57bec
// 地址：0xf57bec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f57bec(uint param_1)

{
  uint uVar1;

  uVar1 = FUN_00f57b14(~param_1);
  return ~uVar1;
}
