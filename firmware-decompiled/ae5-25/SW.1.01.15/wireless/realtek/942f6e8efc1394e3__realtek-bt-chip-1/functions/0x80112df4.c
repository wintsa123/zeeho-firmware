// 功能：功能未能确认。
// 名称：FUN_80112df4
// 地址：0x80112df4
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80112df4(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;

  pcVar1 = DAT_80112e1c;
  iVar2 = (*DAT_80112e1c)(2);
  if ((iVar2 != 0) && (iVar2 = (*pcVar1)(1), iVar2 != 0)) {
    (*DAT_80112e20)(param_1);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
