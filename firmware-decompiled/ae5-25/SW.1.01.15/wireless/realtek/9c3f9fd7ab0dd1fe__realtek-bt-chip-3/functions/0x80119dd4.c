// 功能：功能未能确认；可见将 0xff 写入 *DAT_80119df0 的操作。
// 名称：FUN_80119dd4
// 地址：0x80119dd4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80119dd4(void)

{
  (*DAT_80119dec)();
  *DAT_80119df0 = 0xff;
                    /* WARNING: Treating indirect jump as return */
  return;
}
