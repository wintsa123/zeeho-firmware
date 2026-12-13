// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_8011aa04
// 地址：0x8011aa04
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011aa04(undefined1 param_1)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;

  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  (*DAT_8011aa50)(&local_20);
  local_14 = CONCAT13((char)((uint)local_20 >> 0x10),CONCAT12(param_1,0x639));
  local_10 = CONCAT22((undefined2)local_20,CONCAT11((char)((uint)local_1c >> 0x10),(char)local_1c));
  (*(code *)*DAT_8011aa54)(2,local_14,local_10);
                    /* WARNING: Treating indirect jump as return */
  return;
}
