// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xa2c、0xa8c、0xb4c，返回处理结果。
// 名称：FUN_ram_02e3b6de
// 地址：0x2e3b6de
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3b6de(int param_1,undefined4 *param_2,undefined2 *param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_gp;

  if (param_1 != 0) {
    return 4;
  }
  if (*(char *)(unaff_gp + 0xa2c) == '\0') {
    *param_2 = 6;
    param_3[3] = 0;
    param_3[2] = 0;
    *param_3 = 0;
    param_3[1] = 0;
    return 0;
  }
  if (param_4 == 4) {
    iVar2 = unaff_gp + 0xa8c;
  }
  else {
    iVar2 = unaff_gp + 0xb4c;
  }
  *param_2 = *(undefined4 *)(iVar2 + 0xc);
  param_3[3] = *(undefined2 *)(iVar2 + 10);
  param_3[2] = *(undefined2 *)(iVar2 + 8);
  uVar1 = *(undefined2 *)(iVar2 + 6);
  *param_3 = *(undefined2 *)(iVar2 + 4);
  param_3[1] = uVar1;
  return 0;
}
