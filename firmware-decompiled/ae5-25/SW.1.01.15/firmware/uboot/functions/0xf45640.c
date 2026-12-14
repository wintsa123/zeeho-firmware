// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00f5df90，根据条件分支处理，返回处理结果。
// 名称：FUN_00f45640
// 地址：0xf45640
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f45640(uint param_1)

{
  uint uVar1;

  if (0x80 < param_1) {
    return 0x3f;
  }
  uVar1 = param_1 & 0xff;
  if (((&DAT_00f5df90)[param_1] & 2) != 0) {
    uVar1 = uVar1 - 0x20 & 0xff;
  }
  return uVar1;
}
