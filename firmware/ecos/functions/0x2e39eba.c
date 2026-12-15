// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e389f0、FUN_ram_02e3982e、FUN_ram_02e38a4a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e39eba
// 地址：0x2e39eba
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e39eba(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x858) == 0) {
    return 1;
  }
  FUN_ram_02e389f0(*param_1);
  iVar2 = *(int *)(unaff_gp + 0x858) + *param_1 * 0x80;
  iVar3 = *(int *)(iVar2 + 0x2ac);
  param_1[7] = *(int *)(iVar2 + 0x2a8);
  param_1[8] = iVar3;
  iVar3 = *(int *)(iVar2 + 0x2b4);
  param_1[9] = *(int *)(iVar2 + 0x2b0);
  param_1[10] = iVar3;
  iVar3 = *(int *)(iVar2 + 700);
  param_1[0xb] = *(int *)(iVar2 + 0x2b8);
  param_1[0xc] = iVar3;
  if (*(char *)(unaff_gp + 0x20250) == '\0') {
    iVar3 = *(int *)(iVar2 + 0x294);
    param_1[5] = *(int *)(iVar2 + 0x290);
    param_1[6] = iVar3;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_ram_02e3982e(*param_1,param_1 + 1);
  }
  FUN_ram_02e38a4a(*param_1);
  return uVar1;
}
