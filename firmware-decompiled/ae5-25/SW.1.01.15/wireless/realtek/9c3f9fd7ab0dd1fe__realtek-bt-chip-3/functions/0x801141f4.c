// 功能：功能未能确认；间接跳转在伪代码中表示为通过 DAT_80114204 的调用。
// 名称：FUN_801141f4
// 地址：0x801141f4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_801141f4(void)

{
  (*DAT_80114204)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
