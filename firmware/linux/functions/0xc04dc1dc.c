// 功能：VFAT 大小写不敏感比较回调：去除尾部点号后逐字符经 upcase 表比较，长度或字符不同返回 1，相等返回 0。
// 名称：vfat_cmpi
// 地址：0xc04dc1dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfat_cmpi(int param_1,int param_2,byte *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;

  pbVar3 = *(byte **)(param_4 + 8) + *(int *)(param_4 + 4);
  iVar1 = *(int *)(param_4 + 4);
  while ((iVar1 != 0 && (pbVar3 = pbVar3 + -1, *pbVar3 == 0x2e))) {
    iVar1 = iVar1 + -1;
  }
  pbVar3 = param_3 + param_2;
  while ((param_2 != 0 && (pbVar3 = pbVar3 + -1, *pbVar3 == 0x2e))) {
    param_2 = param_2 + -1;
  }
  if (param_2 == iVar1) {
    pbVar3 = param_3;
    pbVar5 = *(byte **)(param_4 + 8);
    do {
      if (pbVar3 == param_3 + param_2) {
        return 0;
      }
      iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x5c) + 600) + 0x80) + 0x10);
      uVar4 = (uint)*(byte *)(iVar1 + (uint)*pbVar5);
      uVar2 = (uint)*(byte *)(iVar1 + (uint)*pbVar3);
      if (uVar4 == 0) {
        uVar4 = (uint)*pbVar5;
      }
      if (uVar2 == 0) {
        uVar2 = (uint)*pbVar3;
      }
      pbVar3 = pbVar3 + 1;
      pbVar5 = pbVar5 + 1;
    } while (uVar2 == uVar4);
  }
  return 1;
}
