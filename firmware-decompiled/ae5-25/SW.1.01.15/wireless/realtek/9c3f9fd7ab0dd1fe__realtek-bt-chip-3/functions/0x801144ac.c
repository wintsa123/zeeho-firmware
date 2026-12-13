// 功能：功能未能确认。
// 名称：FUN_801144ac
// 地址：0x801144ac
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_801144ac(void)

{
  undefined4 local_c;

  (*DAT_801144f4)(1,0,0);
  (*DAT_80114504)(*DAT_80114500,*DAT_801144f8,*DAT_801144fc,0x329,local_c);
  *DAT_8011450c = ~(ushort)(1 << (*DAT_80114508 & 0x1f)) & *DAT_8011450c;
                    /* WARNING: Treating indirect jump as return */
  return;
}
