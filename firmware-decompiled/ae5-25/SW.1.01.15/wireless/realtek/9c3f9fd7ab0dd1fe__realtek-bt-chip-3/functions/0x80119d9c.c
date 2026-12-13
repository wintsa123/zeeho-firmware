// 功能：功能未能确认。
// 名称：FUN_80119d9c
// 地址：0x80119d9c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80119d9c(void)

{
  if (*DAT_80119dc4 != -1) {
    *(undefined4 *)(DAT_80119dc8 + *DAT_80119dc4 * 0x1c + 0xc) = DAT_80119dcc;
  }
  (*DAT_80119dd0)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
