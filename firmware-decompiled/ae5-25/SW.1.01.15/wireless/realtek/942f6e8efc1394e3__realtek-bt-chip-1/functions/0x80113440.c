// 功能：功能未能确认。
// 名称：FUN_80113440
// 地址：0x80113440
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

bool FUN_80113440(void)

{
  uint uVar1;
  uint uVar2;

  uVar1 = (*DAT_80113468)(0xf0);
  uVar2 = (*DAT_8011346c)(2);
                    /* WARNING: Treating indirect jump as return */
  return (uVar2 & uVar1) != 0;
}
