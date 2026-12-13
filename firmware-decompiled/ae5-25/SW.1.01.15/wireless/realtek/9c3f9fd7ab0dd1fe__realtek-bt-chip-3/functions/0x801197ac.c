// 功能：功能未能确认。
// 名称：FUN_801197ac
// 地址：0x801197ac
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_801197ac(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;

  pcVar1 = DAT_801197d4;
  iVar2 = (*DAT_801197d4)(2);
  if ((iVar2 != 0) && (iVar2 = (*pcVar1)(1), iVar2 != 0)) {
    (*DAT_801197d8)(param_1);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
