// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_8011aedc
// 地址：0x8011aedc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011aedc(void)

{
  undefined4 local_10;
  undefined4 local_c;

  local_c = 0xffffffff;
  local_10 = CONCAT13((byte)(-(uint)*(byte *)(DAT_8011af18 + 0xe) >> 0x1f),0x200645);
  if (*(byte *)(DAT_8011af18 + 0xe) != 0) {
    local_c = CONCAT31(0xffffff,(char)*(undefined2 *)(DAT_8011af18 + 0xc));
  }
  (*(code *)*DAT_8011af1c)(2,local_10,local_c);
                    /* WARNING: Treating indirect jump as return */
  return;
}
