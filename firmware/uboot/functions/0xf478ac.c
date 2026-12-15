// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_00f478ac
// 地址：0xf478ac
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f478ac(uint param_1)

{
  uint uVar1;

  uVar1 = (param_1 >> 1 & 0x55) + (param_1 & 0x55);
  uVar1 = (uVar1 >> 2 & 0x33) + (uVar1 & 0x33);
  return (uVar1 & 0xf) + (uVar1 >> 4);
}
