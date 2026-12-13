// 功能：功能未能确认；间接跳转在伪代码中表示为通过 DAT_80118de8 的调用。
// 名称：FUN_80118dd8
// 地址：0x80118dd8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80118dd8(void)

{
  (*DAT_80118de8)(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}
