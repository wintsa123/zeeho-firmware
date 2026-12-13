// 功能：功能未能确认。
// 名称：FUN_8011a3c0
// 地址：0x8011a3c0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

bool FUN_8011a3c0(undefined4 param_1,uint param_2)

{
  int iVar1;
  ushort local_10 [4];

  iVar1 = (*DAT_8011a3e8)(param_1,local_10);
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0 && local_10[0] == param_2;
}
