// 功能：功能未能确认。
// 名称：FUN_80113a44
// 地址：0x80113a44
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80113a44(undefined1 *param_1)

{
  int iVar1;

  (*DAT_80113a68)();
  iVar1 = DAT_80113a6c;
  *(undefined1 *)(DAT_80113a6c + 0x3e) = *param_1;
  *(undefined1 *)(iVar1 + 0x44) = param_1[9];
                    /* WARNING: Treating indirect jump as return */
  return;
}
