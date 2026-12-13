// 功能：功能未能确认。
// 名称：FUN_801130ec
// 地址：0x801130ec
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

bool FUN_801130ec(undefined2 param_1,short param_2)

{
  int iVar1;
  short local_10 [4];

  iVar1 = (*DAT_8011311c)(param_1,local_10);
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0 && param_2 == local_10[0];
}
