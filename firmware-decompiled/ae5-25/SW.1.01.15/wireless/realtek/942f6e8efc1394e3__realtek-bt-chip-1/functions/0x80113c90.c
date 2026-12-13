// 功能：功能未能确认。
// 名称：FUN_80113c90
// 地址：0x80113c90
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80113c90(void)

{
  if (*DAT_80113cb8 != -1) {
    *(undefined4 *)(DAT_80113cbc + *DAT_80113cb8 * 0x1c + 0xc) = DAT_80113cc0;
  }
  (*DAT_80113cc4)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
