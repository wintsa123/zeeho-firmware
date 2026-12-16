// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfdc、0x107c、0xe9c。
// 名称：FUN_ram_02da59ea
// 地址：0x2da59ea
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02da59ea(int param_1,int param_2,uint param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  int unaff_gp;

  if (0x13 < param_3) {
    return 9;
  }
  if (param_1 == 0) {
    if (param_2 == 1) {
      *param_4 = *(undefined4 *)(unaff_gp + -0xfdc + param_3 * 4);
      iVar1 = unaff_gp + -0x107c;
    }
    else {
      *param_4 = *(undefined4 *)(unaff_gp + -0xe9c + param_3 * 4);
      iVar1 = unaff_gp + -0xf3c;
    }
    *param_5 = *(undefined4 *)(iVar1 + param_3 * 4);
    return 0;
  }
  if (param_2 == 1) {
    *param_4 = *(undefined4 *)(unaff_gp + -0x14fc + param_3 * 4);
    iVar1 = unaff_gp + -0x159c;
  }
  else {
    *param_4 = *(undefined4 *)(unaff_gp + -0x13bc + param_3 * 4);
    iVar1 = unaff_gp + -0x145c;
  }
  *param_5 = *(undefined4 *)(iVar1 + param_3 * 4);
  return 0;
}
