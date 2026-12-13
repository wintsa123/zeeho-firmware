// 功能：功能未能确认。
// 名称：FUN_80119df4
// 地址：0x80119df4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80119df4(void)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;

  uVar1 = (*DAT_80119e38)();
  uVar3 = (uint)(*(byte *)(DAT_80119e3c + 0x1dc) | *(byte *)(DAT_80119e40 + 0x16e));
  if ((uVar1 >> 0x10 & 1) != -uVar3 >> 0x1f) {
    pcVar2 = DAT_80119e48;
    if (uVar3 == 0) {
      pcVar2 = DAT_80119e4c;
    }
    (*pcVar2)(DAT_80119e44);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
