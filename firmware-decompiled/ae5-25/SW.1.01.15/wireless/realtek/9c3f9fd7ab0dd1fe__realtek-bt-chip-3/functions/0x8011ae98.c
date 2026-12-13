// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_8011ae98
// 地址：0x8011ae98
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011ae98(void)

{
  undefined4 local_10;
  undefined4 local_c;

  local_c = 0xffffffff;
  local_10 = CONCAT13((byte)(-(uint)*(byte *)(DAT_8011aed4 + 0x10) >> 0x1f),0x100645);
  if (*(byte *)(DAT_8011aed4 + 0x10) != 0) {
    local_c = CONCAT31(0xffffff,(char)*(undefined2 *)(DAT_8011aed4 + 10));
  }
  (*(code *)*DAT_8011aed8)(2,local_10,local_c);
                    /* WARNING: Treating indirect jump as return */
  return;
}
