// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_8011b6e4
// 地址：0x8011b6e4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011b6e4(undefined4 param_1)

{
  byte bVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = 0;
  (*DAT_8011b72c)(param_1,&local_10);
  bVar1 = (byte)(-(uint)*(byte *)(DAT_8011b730 + 0xf) >> 0x1f) | local_c._1_1_;
  local_c._0_2_ = CONCAT11(bVar1,(undefined1)local_c);
  local_10 = CONCAT13((char)param_1,0x210645);
  (*(code *)*DAT_8011b734)(2,local_10,local_c);
                    /* WARNING: Treating indirect jump as return */
  return;
}
