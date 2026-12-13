// 功能：功能未能确认。
// 名称：FUN_80115094
// 地址：0x80115094
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80115094(int param_1)

{
  if (*(byte *)(param_1 + 3) < 0x28) {
    *DAT_801150d0 = *DAT_801150d0 & 0xff00 | *DAT_801150d0 & 0xfc | 3;
  }
  (*DAT_801150d4)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
