// 功能：功能未能确认；可见将 0 写入 *DAT_8011226c 的操作。
// 名称：FUN_80112214
// 地址：0x80112214
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80112214(void)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = (*DAT_80112264)();
  uVar2 = 0;
  if ((*DAT_80112268 & 4) != 0) {
    uVar2 = *DAT_8011226c;
  }
  *DAT_8011226c = 0;
  *DAT_80112270 = *DAT_80112270 & 0xffff | uVar2 & 0xffff0000;
  (*DAT_80112274)(0);
  (*DAT_80112278)(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
