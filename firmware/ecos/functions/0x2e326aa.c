// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1ee08、0x1edff、0x1ed92。
// 名称：FUN_ram_02e326aa
// 地址：0x2e326aa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e326aa(int param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = unaff_gp + -0x1ee08;
  if ((param_1 == 3) || (*(char *)(unaff_gp + -0x1edff) == '\0')) {
    sVar1 = *(short *)(iVar2 + (param_1 + 0x3c) * 2 + 2);
  }
  else {
    sVar1 = (*(short *)(iVar2 + param_1 * 2 + 0x6e) - *(short *)(unaff_gp + -0x1ed92)) -
            *(short *)(iVar2 + (param_1 + 0x3c) * 2 + 2);
  }
  *param_2 = sVar1;
  return;
}
