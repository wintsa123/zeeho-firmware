// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_00f455d0
// 地址：0xf455d0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f455d0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  switch(param_2) {
  case 0:
    goto switchD_00f455d4_caseD_0;
  case 1:
    uVar1 = *(undefined4 *)(_DAT_00f999dc + 0x10);
    break;
  case 2:
    *(short *)param_3 = (short)*(undefined4 *)(_DAT_00f999dc + 0x14);
    return 0;
  case 3:
    uVar1 = *(undefined4 *)(_DAT_00f999dc + 0x14);
    break;
  default:
    return 1;
  }
  *param_3 = uVar1;
switchD_00f455d4_caseD_0:
  return 0;
}
