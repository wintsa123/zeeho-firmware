// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_8011b6a4
// 地址：0x8011b6a4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011b6a4(undefined4 param_1)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = 0;
  (*DAT_8011b6dc)(param_1,&local_10);
  local_10 = CONCAT13((char)param_1,0x110645);
  (*(code *)*DAT_8011b6e0)(2,local_10,local_c);
                    /* WARNING: Treating indirect jump as return */
  return;
}
