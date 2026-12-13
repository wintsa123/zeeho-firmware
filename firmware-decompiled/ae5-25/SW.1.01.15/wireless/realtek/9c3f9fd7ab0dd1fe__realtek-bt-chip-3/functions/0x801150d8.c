// 功能：功能未能确认。
// 名称：FUN_801150d8
// 地址：0x801150d8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_801150d8(int param_1)

{
  if (*(byte *)(param_1 + 3) < 0x28) {
    *DAT_80115114 = *DAT_80115114 & 0xff00 | *DAT_80115114 & 0xfc | 3;
  }
  (*DAT_80115118)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
