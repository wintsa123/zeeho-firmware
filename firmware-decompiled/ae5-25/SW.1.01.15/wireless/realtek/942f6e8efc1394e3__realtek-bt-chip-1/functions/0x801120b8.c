// 功能：功能未能确认；可见将 0 写入 *DAT_801120ec 的操作。
// 名称：FUN_801120b8
// 地址：0x801120b8
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_801120b8(void)

{
  *DAT_801120ec = 0;
  *DAT_801120f0 = 0xffffffff;
  *DAT_801120f4 = 0;
  *(byte *)(DAT_801120f8 + 0x11) = *(byte *)(DAT_801120f8 + 0x11) & 0xfe;
  (*DAT_801120fc)();
  (*DAT_80112100)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
