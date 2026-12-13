// 功能：功能未能确认；间接跳转在伪代码中表示为通过 DAT_80118dd4 的调用。
// 名称：FUN_80118dc4
// 地址：0x80118dc4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80118dc4(void)

{
  (*DAT_80118dd4)(1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
