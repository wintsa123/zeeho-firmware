// 功能：更新 suffix。
// 名称：update_suffix
// 地址：0xc067f0e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void update_suffix(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  bVar1 = *(byte *)(param_1 + 4);
  uVar2 = (uint)bVar1;
  uVar8 = (*(byte *)(param_1 + 5) + uVar2) - 1 & 0xff;
  if (*(byte *)(param_1 + 6) <= uVar8) {
    uVar8 = (uint)*(byte *)(param_1 + 6);
  }
  uVar7 = 1 << (uint)*(byte *)(param_1 + 5) & 0xfffffffe;
  if (uVar7 != 0) {
    uVar6 = 0;
    iVar3 = 2;
    do {
      iVar4 = *(int *)(param_1 + (uVar6 + 2) * 4);
      if (iVar4 != 0) {
        bVar1 = *(byte *)(iVar4 + 6);
        uVar5 = (uint)bVar1;
        if (uVar2 < uVar5) {
          iVar3 = iVar3 << (uVar5 - uVar2 & 0xff);
          uVar6 = uVar6 & -iVar3;
          uVar2 = uVar5;
          if (uVar8 <= uVar5) break;
        }
      }
      bVar1 = (byte)uVar2;
      uVar6 = uVar6 + iVar3;
    } while (uVar6 < uVar7);
  }
  *(byte *)(param_1 + 6) = bVar1;
  return;
}
