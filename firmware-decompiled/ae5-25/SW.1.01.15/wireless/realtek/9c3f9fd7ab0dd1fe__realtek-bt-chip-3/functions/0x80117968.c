// 功能：功能未能确认。向 0x801204b6 写入字节，向 0x801201ac 写入字节，比较 v0 与 1，通过 0x80117a28 的字面量 0x8011bcb5 转交处理。
// 名称：FUN_80117968
// 地址：0x80117968
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80117968(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  code *pcVar8;

  uVar4 = (*pcRam80117a28)();
  iVar1 = iRam80117a30;
  (*pcRam80117a38)(1,0xfa,0x2480,0x4a39,5,uRam80117a34,*(undefined1 *)(iRam80117a2c + 3),
                   *(undefined1 *)(iRam80117a30 + 0xf),*(undefined1 *)(iRam80117a30 + 0x10),
                   *(undefined1 *)(iRam80117a30 + 0xe),*(undefined1 *)(iRam80117a2c + 2));
  (*pcRam80117a3c)();
  iVar3 = iRam80117a44;
  iVar2 = iRam80117a40;
  if ((*(char *)(iVar1 + 0xf) == '\0' && *(char *)(iVar1 + 0x10) == '\0') &&
      *(char *)(iVar1 + 0xe) == '\0') {
    if (*(char *)(iRam80117a40 + 0x13) == *(char *)(iRam80117a44 + 0x281)) {
      return uVar4;
    }
    *(char *)(iRam80117a44 + 0x40e) = *(char *)(iRam80117a44 + 0x281);
    *(undefined1 *)(iVar3 + 0x102) = 0xd8;
    uVar6 = 0xff;
    *(undefined1 *)(iVar3 + 0x103) = 0xff;
    uVar7 = 0xe2;
  }
  else {
    if (*(char *)(iRam80117a40 + 0x13) == '\x01') {
      return uVar4;
    }
    *(undefined1 *)(iRam80117a44 + 0x40e) = 1;
    uVar6 = 0;
    *(undefined1 *)(iVar3 + 0x102) = 0;
    *(undefined1 *)(iVar3 + 0x103) = 0;
    uVar7 = 10;
  }
  *(undefined1 *)(iVar3 + 0x105) = uVar6;
  *(undefined1 *)(iVar3 + 0x104) = uVar7;
  *(undefined1 *)(iVar2 + 0x14) = 0x80;
  pcVar8 = (code *)*puRam80117a48;
  uVar5 = (*(code *)*puRam80117a4c)();
  (*pcVar8)(uVar5);
  return uVar4;
}
