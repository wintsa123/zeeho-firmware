// 功能：功能未能确认；间接跳转在伪代码中表示为通过 DAT_80113de8 的调用。
// 名称：FUN_80113dd8
// 地址：0x80113dd8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80113dd8(void)

{
  (*DAT_80113de8)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
