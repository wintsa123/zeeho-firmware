// 功能：功能未能确认。
// 名称：FUN_801193d0
// 地址：0x801193d0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_801193d0(byte *param_1)

{
  (*DAT_801193f4)(*(undefined4 *)(DAT_801193f0 + (*param_1 + 0x80) * 4));
                    /* WARNING: Treating indirect jump as return */
  return 0;
}
