// 功能：检查 bugs。
// 名称：check_bugs
// 地址：0xc07dff60
// 组件：Linux
// 反编译器：Ghidra 12.2

void check_bugs(void)

{
  check_writebuffer_bugs();
  if (DAT_c078d00c == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc07dff76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_c078d00c)();
  return;
}
