// 功能：功能未能确认；间接跳转在伪代码中表示为通过 DAT_801146d4 的调用。
// 名称：FUN_801146c0
// 地址：0x801146c0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_801146c0(void)

{
  (*DAT_801146d4)(0x290,3);
                    /* WARNING: Treating indirect jump as return */
  return;
}
