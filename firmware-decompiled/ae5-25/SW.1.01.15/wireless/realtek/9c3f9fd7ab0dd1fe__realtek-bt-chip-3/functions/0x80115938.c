// 功能：功能未能确认。
// 名称：FUN_80115938
// 地址：0x80115938
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_80115938(void)

{
  undefined4 uVar1;

  uVar1 = (*DAT_8011596c)(0xff);
  (*DAT_80115974)(1,0xfa,0x337f,30000,1,PTR_DAT_80115970,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}
