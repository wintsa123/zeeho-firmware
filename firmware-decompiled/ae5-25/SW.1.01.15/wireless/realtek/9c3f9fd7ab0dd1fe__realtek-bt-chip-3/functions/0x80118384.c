// 功能：功能未能确认；间接跳转在伪代码中表示为通过 DAT_80118394 的调用。
// 名称：FUN_80118384
// 地址：0x80118384
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80118384(void)

{
  (*DAT_80118394)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
