// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1af90、0x190e0、0x19088，返回处理结果。
// 名称：FUN_ram_02da4f2a
// 地址：0x2da4f2a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da4f2a(uint param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  int unaff_gp;

  if (3 < param_1) {
    return 9;
  }
  if (param_3 == 0) {
    uVar1 = *(undefined4 *)(unaff_gp + 0x1af90 + param_1 * 4);
  }
  else if (param_3 == 1) {
    uVar1 = *(undefined4 *)(unaff_gp + 0x190e0 + param_1 * 4);
  }
  else {
    if (1 < (param_3 - 2U & 0xff)) {
      return 0;
    }
    uVar1 = *(undefined4 *)(unaff_gp + 0x19088 + (param_1 + (param_3 - 2U) * 4) * 4);
  }
  *param_2 = uVar1;
  return 0;
}
