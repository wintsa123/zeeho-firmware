// 功能：功能未能确认。
// 名称：FUN_80116b3c
// 地址：0x80116b3c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80116b3c(int param_1)

{
  ushort *puVar1;
  uint *puVar2;
  byte *pbVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;

  if (*(short *)(param_1 + 8) != 0x67) {
    return;
  }
  if (*DAT_80116c18 == 'c') {
    *DAT_80116c18 = '\0';
  }
  else {
    *DAT_80116c18 = *DAT_80116c18 + '\x01';
  }
  puVar1 = DAT_80116c1c;
  uVar5 = *DAT_80116c1c + 1;
  if (1000 < *DAT_80116c1c) {
    (*DAT_80116c20)();
    uVar5 = 0;
  }
  *puVar1 = uVar5;
  (*DAT_80116c24)();
  pbVar3 = DAT_80116c40;
  puVar2 = DAT_80116c3c;
  if ((((*(char *)(DAT_80116c2c + 0x16e) != '\0' || *(char *)(DAT_80116c28 + 0x1dc) != '\0') ||
       *(char *)(DAT_80116c30 + 4) != '\0') || *(char *)(DAT_80116c34 + 8) != '\0') ||
      (*(byte *)(DAT_80116c28 + 0x44) & 1) != 0) {
    uVar7 = *DAT_80116c38;
    if ((uVar7 == *DAT_80116c3c) &&
       ((iVar6 = (uVar7 & 0x7ff) - (uVar7 >> 0x10 & 0x7ff), iVar6 == 0x3fe || (iVar6 == -0x402)))) {
      bVar4 = *DAT_80116c40 + 1;
    }
    else {
      *DAT_80116c3c = uVar7;
      bVar4 = 0;
    }
    *pbVar3 = bVar4;
    bVar4 = *pbVar3;
    if (200 < bVar4) {
      (*DAT_80116c48)(2,0xfa,0x2e57,0x23af,4,PTR_DAT_80116c44,0xdead,*puVar2,uVar7,bVar4);
      (*DAT_80116c4c)(0x53);
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
