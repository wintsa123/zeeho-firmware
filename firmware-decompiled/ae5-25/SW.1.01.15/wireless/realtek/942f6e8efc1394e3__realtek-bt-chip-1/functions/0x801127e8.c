// 功能：功能未能确认。
// 名称：FUN_801127e8
// 地址：0x801127e8
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_801127e8(void)

{
  undefined4 *puVar1;

  puVar1 = DAT_80112810;
  DAT_80112810[0x12] = DAT_80112814;
  *puVar1 = DAT_80112818;
  puVar1[0xf] = DAT_8011281c;
  puVar1[6] = DAT_80112820;
  puVar1[0xc] = DAT_80112824;
  (*DAT_80112828)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
