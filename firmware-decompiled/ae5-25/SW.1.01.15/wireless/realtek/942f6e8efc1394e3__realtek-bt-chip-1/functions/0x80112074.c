// 功能：功能未能确认。
// 名称：FUN_80112074
// 地址：0x80112074
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

undefined4 FUN_80112074(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;

  iVar1 = (*DAT_801120ac)(0x400);
  if (iVar1 != 0) {
    (*DAT_801120b0)(param_1,param_3);
  }
  *DAT_801120b4 = (ushort)(iVar1 != 0);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}
