// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x200bc，返回处理结果。
// 名称：FUN_ram_02da5674
// 地址：0x2da5674
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da5674(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  int unaff_gp;

  if ((6 < param_3) || (3 < param_1)) {
    return 1;
  }
  uVar1 = param_2 * (uint)(param_2 < 0x14) | (uint)(0x13 < param_2) * 0x14;
  if (param_1 == 1) {
    uVar1 = uVar1 * ((int)uVar1 < 0x13) | (uint)(0x12 < (int)uVar1) * 0x13;
  }
  *(short *)(param_1 * 0x62 + param_3 * 0xe + unaff_gp + -0x200bc) = (short)uVar1;
  return 0;
}
