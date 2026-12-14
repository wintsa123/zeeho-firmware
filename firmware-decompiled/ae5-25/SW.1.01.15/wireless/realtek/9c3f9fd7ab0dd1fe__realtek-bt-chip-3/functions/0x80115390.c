// 功能：功能未能确认。向 0x801212f8 写入字，比较 a1 与 0，通过 0x8011544c 的字面量 0x8003791d 转交处理。
// 名称：FUN_80115390
// 地址：0x80115390
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80115390(ushort *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;

  puVar2 = puRam80115448;
  uVar5 = (uint)*param_1;
  *puRam80115448 = 0;
  (*pcRam8011544c)(uVar5);
  *puVar2 = uRam80115450;
  iVar4 = iRam80115454 + uVar5 * 700;
  bVar1 = *(byte *)(iVar4 + 0xe3);
  if (bVar1 != 0) {
    uVar3 = *(ushort *)(iVar4 + 0x252);
    if ((bVar1 & 1) == 0) {
      uVar3 = uVar3 & (bVar1 & 1) - 0xc01;
    }
    if ((bVar1 & 2) == 0) {
      uVar3 = uVar3 & 0x3fff;
    }
    if (-1 < *(char *)(iRam80115454 + uVar5 * 700 + 0xe7)) {
      uVar3 = uVar3 & 0xfcff;
    }
    bVar1 = *(byte *)(iRam80115454 + uVar5 * 700 + 0xe8);
    if ((bVar1 & 1) == 0) {
      uVar3 = uVar3 & (bVar1 & 1) + 0xcfff;
    }
    bVar1 = *(byte *)(iRam80115454 + uVar5 * 700 + 0xe6);
    if ((bVar1 & 2) == 0) {
      uVar3 = uVar3 & (bVar1 & 2) + 0xeefd;
    }
    if ((bVar1 & 4) == 0) {
      uVar3 = uVar3 & (bVar1 & 4) + 0xddfb;
    }
    *(ushort *)(iRam80115454 + uVar5 * 700 + 0x252) = uVar3;
  }
  return 1;
}
