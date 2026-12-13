// 功能：功能未能确认。
// 名称：FUN_8011432c
// 地址：0x8011432c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_8011432c(undefined2 *param_1)

{
  undefined1 auStack_18 [3];
  undefined1 local_15;
  undefined4 local_14;
  undefined1 local_10;
  undefined1 local_f;

  (*DAT_8011436c)(*param_1,auStack_18);
  local_15 = 0;
  local_14 = DAT_80114370;
  local_10 = 0;
  local_f = 0xc;
  if ((*(byte *)(DAT_80114374 + 0xd8) & 0x20) != 0) {
    local_f = 6;
  }
  (*DAT_80114378)(0xe,auStack_18,10);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}
