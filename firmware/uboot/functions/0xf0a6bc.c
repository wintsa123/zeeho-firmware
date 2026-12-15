// 功能：为 printenv、run 和 setenv 补全环境变量名，按参数位置选前缀，复制候选名后排序。
// 名称：FUN_00f0a6bc
// 地址：0xf0a6bc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f0a6bc(int param_1,int param_2,uint param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *local_24 [2];

  iVar2 = DAT_00f0a734;
  bVar6 = (param_3 & 0xdf) == 0;
  iVar1 = DAT_00f0a738;
  if (param_1 != 1 || !bVar6 && param_3 != 9) {
    if (param_1 != 2 || (bVar6 || param_3 == 9)) {
      return 0;
    }
    iVar1 = *(int *)(param_2 + 4);
  }
  local_24[0] = (undefined4 *)&DAT_00000200;
  iVar4 = 0x200;
  *param_5 = 0;
  iVar5 = 0;
  iVar3 = 0;
  iVar7 = iVar1;
  puVar8 = param_5;
  while (iVar3 = FUN_00f56b3c(iVar7,iVar3,local_24,DAT_00f19aec,iVar1,iVar7,puVar8), iVar3 != 0) {
    iVar1 = FUN_00f57ed8(*local_24[0]);
    iVar1 = iVar1 + 1;
    if ((param_4 + -2 <= iVar5) || (iVar4 < iVar1)) break;
    param_5[iVar5] = iVar2;
    iVar5 = iVar5 + 1;
    FUN_00f083a8(iVar2,*local_24[0],iVar1);
    iVar2 = iVar2 + iVar1;
    iVar4 = iVar4 - iVar1;
  }
  FUN_00f56818(param_5,iVar5,4,DAT_00f19af0);
  iVar2 = iVar5;
  if (iVar3 != 0) {
    iVar2 = iVar5 + 1;
    param_5[iVar5] = DAT_00f19af4;
  }
  param_5[iVar2] = 0;
  return iVar2;
}
