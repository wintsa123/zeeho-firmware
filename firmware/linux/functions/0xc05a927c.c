// 功能：拼接设备标记坏块：把块号换算到对应子设备并调用 mtd_block_markbad。
// 名称：concat_block_markbad
// 地址：0xc05a927c
// 组件：Linux
// 反编译器：Ghidra 12.2

int concat_block_markbad(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  iVar2 = *(int *)(param_1 + 0x238);
  if (0 < iVar2) {
    piVar4 = (int *)(*(int *)(param_1 + 0x23c) + -4);
    iVar3 = 0;
    do {
      piVar4 = piVar4 + 1;
      iVar1 = *piVar4;
      iVar3 = iVar3 + 1;
      uVar5 = *(uint *)(iVar1 + 8);
      uVar6 = *(uint *)(iVar1 + 0xc);
      bVar7 = uVar6 <= param_4;
      if (param_4 == uVar6) {
        bVar7 = uVar5 <= param_3;
      }
      if (!bVar7) {
        iVar2 = mtd_block_markbad(iVar1,iVar2,param_3,param_4);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
          return 0;
        }
        return iVar2;
      }
      bVar7 = param_3 < uVar5;
      param_3 = param_3 - uVar5;
      param_4 = (param_4 - uVar6) - (uint)bVar7;
    } while (iVar3 != iVar2);
  }
  return -0x16;
}
