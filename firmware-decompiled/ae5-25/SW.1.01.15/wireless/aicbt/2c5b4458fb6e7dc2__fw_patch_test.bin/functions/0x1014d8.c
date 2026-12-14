// 功能：计算当前时点与 +0x6c 的 28 位回绕差，将换算值与相位比较，必要时重写 +0x50 和 +8，并返回比较结果。
// 名称：FUN_001014d8
// 地址：0x1014d8
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2

bool FUN_001014d8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  iVar9 = *(int *)(&DAT_00102754 + param_1 * 4);
  bVar1 = *(byte *)(iVar9 + 0xa6);
  uVar8 = *(uint *)(iVar9 + 0x74);
  iVar3 = func_0x000d8254((param_2 - *(int *)(iVar9 + 0x6c) & 0xfffffffU) * 25000,1000000,param_3,
                          *(int *)(iVar9 + 0x6c),param_4);
  iVar3 = (iVar3 + 0x1a) * 2;
  iVar7 = (uint)*(ushort *)(iVar9 + 0x84) - (iVar3 - 0x34U >> 1);
  sVar2 = (short)iVar7;
  uVar4 = (uint)sVar2;
  if (iVar7 * 0x10000 < 0) {
    cVar6 = '\0';
    do {
      cVar5 = cVar6;
      iVar7 = uVar4 + 0x271;
      sVar2 = (short)iVar7;
      uVar4 = (uint)sVar2;
      uVar8 = uVar8 + 1 & 0xfffffff;
      cVar6 = cVar5 + '\x01';
    } while (iVar7 * 0x10000 < 0);
    *(uint *)(iVar9 + 0x78) = uVar8;
    *(short *)(iVar9 + 0x82) = sVar2;
    uVar8 = -uVar8 & 3;
    *(char *)(iVar9 + 0xa6) = (char)uVar8;
    *(int *)(iVar9 + 0x50) = iVar3;
    *(uint *)(iVar9 + 8) = uVar4;
    if ((cVar6 != '\0') && (*(char *)(iVar9 + 0x17) != '\0')) {
      *(char *)(iVar9 + 0x17) = (400 < uVar4) + cVar5 + '\x06';
    }
  }
  else {
    *(uint *)(iVar9 + 0x78) = uVar8;
    *(short *)(iVar9 + 0x82) = sVar2;
    uVar8 = -uVar8 & 3;
    *(char *)(iVar9 + 0xa6) = (char)uVar8;
    *(int *)(iVar9 + 0x50) = iVar3;
    *(uint *)(iVar9 + 8) = uVar4;
  }
  return bVar1 != uVar8;
}
