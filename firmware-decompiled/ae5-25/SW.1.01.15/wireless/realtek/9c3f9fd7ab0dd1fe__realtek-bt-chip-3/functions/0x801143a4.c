// 功能：功能未能确认。
// 名称：FUN_801143a4
// 地址：0x801143a4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_801143a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined1 param_6)

{
  int iVar1;

  iVar1 = (*DAT_801143f4)(param_1 + 8,DAT_801143f0,6);
  *(bool *)(DAT_801143f8 + 10) = iVar1 == 0;
  (*DAT_801143fc)(param_1,param_2,param_3,param_4,param_5,param_6);
                    /* WARNING: Treating indirect jump as return */
  return;
}
