// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_80112ba8
// 地址：0x80112ba8
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x80112bd2) */
/* WARNING: Removing unreachable block (ram,0x80112c1a) */

bool FUN_80112ba8(void)

{
  bool bVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  iVar4 = 0x7fff;
  uVar2 = 0;
  do {
    iVar5 = DAT_80112c60 + uVar2 * 700;
    if (*(char *)(iVar5 + 0xcf) == '\x01') {
      iVar5 = (int)*(short *)(iVar5 + 0x88);
      if (iVar5 < iVar4) {
        iVar4 = iVar5;
      }
      iVar4 = (int)((iVar4 / 0x10 + (uint)*(ushort *)(DAT_80112c64 + 0xc)) * 0x10000) >> 0x10;
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 10);
  uVar2 = 0;
  do {
    if (((int)(uint)*(ushort *)(DAT_80112c68 + 0x1d2) >> (uVar2 & 0x1f) & 1U) != 0) {
      iVar5 = (int)*(short *)(uVar2 * 0x1d8 + DAT_80112c6c + 0x70);
      if (iVar5 < iVar4) {
        iVar4 = iVar5;
      }
      iVar4 = (int)((iVar4 / 0x10 + (uint)*(ushort *)(DAT_80112c64 + 0xc)) * 0x10000) >> 0x10;
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0xb);
  uVar3 = (ushort)iVar4 & 0xff;
  if (iVar4 == 0xff) {
    uVar3 = *DAT_80112c70;
  }
  DAT_80112c70[1] = uVar3;
  uVar6 = (int)(short)DAT_80112c70[1] - (int)(short)*DAT_80112c70;
  uVar2 = (int)uVar6 >> 0x1f;
  bVar1 = 5 < (int)((uVar6 ^ uVar2) - uVar2);
  if (bVar1) {
    *DAT_80112c70 = DAT_80112c70[1];
  }
  return bVar1;
}
