// 功能：功能未能确认；间接跳转在伪代码中表示为通过 DAT_801199a4 的调用。
// 名称：FUN_80119994
// 地址：0x80119994
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80119994(void)

{
  (*DAT_801199a4)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
