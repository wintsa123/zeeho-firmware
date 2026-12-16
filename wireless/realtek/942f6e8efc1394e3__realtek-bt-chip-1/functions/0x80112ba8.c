// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_80112ba8
// 地址：0x80112ba8
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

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
    iVar5 = iRam80112c60 + uVar2 * 700;
    if (*(char *)(iVar5 + 0xcf) == '\x01') {
      iVar5 = (int)*(short *)(iVar5 + 0x88);
      if (iVar5 < iVar4) {
        iVar4 = iVar5;
      }
      iVar4 = (int)((iVar4 / 0x10 + (uint)*(ushort *)(iRam80112c64 + 0xc)) * 0x10000) >> 0x10;
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 10);
  uVar2 = 0;
  do {
    if (((int)(uint)*(ushort *)(iRam80112c68 + 0x1d2) >> (uVar2 & 0x1f) & 1U) != 0) {
      iVar5 = (int)*(short *)(uVar2 * 0x1d8 + iRam80112c6c + 0x70);
      if (iVar5 < iVar4) {
        iVar4 = iVar5;
      }
      iVar4 = (int)((iVar4 / 0x10 + (uint)*(ushort *)(iRam80112c64 + 0xc)) * 0x10000) >> 0x10;
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0xb);
  uVar3 = (ushort)iVar4 & 0xff;
  if (iVar4 == 0xff) {
    uVar3 = *puRam80112c70;
  }
  puRam80112c70[1] = uVar3;
  uVar6 = (int)(short)puRam80112c70[1] - (int)(short)*puRam80112c70;
  uVar2 = (int)uVar6 >> 0x1f;
  bVar1 = 5 < (int)((uVar6 ^ uVar2) - uVar2);
  if (bVar1) {
    *puRam80112c70 = puRam80112c70[1];
  }
  return bVar1;
}
