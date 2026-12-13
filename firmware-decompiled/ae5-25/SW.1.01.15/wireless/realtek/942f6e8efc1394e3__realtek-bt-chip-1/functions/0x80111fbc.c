// 功能：通过 DAT_80111fcc 指向的例程转发调用，间接跳转目标未确认。
// 名称：FUN_80111fbc
// 地址：0x80111fbc
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80111fbc(void)

{
  (*DAT_80111fcc)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
