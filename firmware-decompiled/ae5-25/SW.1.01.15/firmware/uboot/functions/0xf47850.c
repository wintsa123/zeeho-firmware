// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x55555555、0x33333333、0xf0f0f0f，返回处理结果。
// 名称：FUN_00f47850
// 地址：0xf47850
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f47850(uint param_1)

{
  uint uVar1;

  uVar1 = (param_1 >> 1 & 0x55555555) + (param_1 & 0x55555555);
  uVar1 = (uVar1 >> 2 & 0x33333333) + (uVar1 & 0x33333333);
  uVar1 = (uVar1 >> 4 & 0xf0f0f0f) + (uVar1 & 0xf0f0f0f);
  uVar1 = (uVar1 >> 8 & 0xffff00ff) + (uVar1 & 0xff00ff);
  return (uVar1 & 0xffff) + (uVar1 >> 0x10);
}
