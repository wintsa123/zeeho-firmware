// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4c7d2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d4c804
// 地址：0x2d4c804
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4c804(uint param_1,uint param_2,undefined1 *param_3,char *param_4)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int unaff_gp;

  iVar3 = **(int **)(unaff_gp + -0x25c8);
  *param_4 = '\0';
  pbVar2 = (byte *)(iVar3 + 0x1d46);
  *param_3 = 0;
  iVar1 = 0;
  while (iVar1 < (int)(uint)*(byte *)(iVar3 + 1)) {
    iVar1 = iVar1 + 1;
    if ((*(ushort *)(pbVar2 + -2) == param_1) && (*pbVar2 == param_2)) {
      *param_4 = (char)iVar1;
    }
    pbVar2 = pbVar2 + 4;
  }
  if (*param_4 != '\0') {
    FUN_ram_02d4c7d2(*param_4,param_3);
  }
  return;
}
