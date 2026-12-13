// 功能：功能未能确认；可见将 0 写入 *DAT_80117910 的操作。
// 名称：FUN_801178e8
// 地址：0x801178e8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_801178e8(void)

{
  if (*DAT_80117908 == '\x01') {
    (*DAT_8011790c)();
                    /* WARNING: Treating indirect jump as return */
    return;
  }
  *DAT_80117910 = 0;
  return;
}
