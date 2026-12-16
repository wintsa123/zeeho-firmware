// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0x1a3c、0x350。
// 名称：FUN_ram_02d7f4b6
// 地址：0x2d7f4b6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7f4b6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_gp;

  if ((((param_1 - 1U < 0xfffffffe) && (param_1 != 0)) &&
      (iVar1 = *(int *)(param_1 + 0xcc), iVar1 != 0)) && (iVar1 == *(int *)(unaff_gp + -0x1a3c))) {
    *(undefined4 *)(iVar1 + 0x350) = param_3;
    *(undefined4 *)(iVar1 + 0x354) = param_4;
  }
  return;
}
