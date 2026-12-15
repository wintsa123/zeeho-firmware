// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1af90、0x1af98、0x1af94，返回处理结果。
// 名称：FUN_ram_02da4f6e
// 地址：0x2da4f6e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da4f6e(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_gp;

  if (param_4 == 0) {
    *param_2 = *(undefined4 *)(unaff_gp + 0x1af90);
    *param_1 = *(undefined4 *)(unaff_gp + 0x1af98);
    uVar1 = *(undefined4 *)(unaff_gp + 0x1af94);
  }
  else {
    if (param_4 != 1) {
      return 0;
    }
    *param_2 = *(undefined4 *)(unaff_gp + 0x190e0);
    *param_1 = *(undefined4 *)(unaff_gp + 0x190e8);
    uVar1 = *(undefined4 *)(unaff_gp + 0x190e4);
  }
  *param_3 = uVar1;
  return 0;
}
