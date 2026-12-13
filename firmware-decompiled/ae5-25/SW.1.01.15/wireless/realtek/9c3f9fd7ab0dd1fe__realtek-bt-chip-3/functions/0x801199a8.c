// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_801199a8
// 地址：0x801199a8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_801199a8(void)

{
  (*(code *)*DAT_801199f0)(0x1a6,0x2a0);
  if (*(char *)(DAT_801199f4 + 0x10b) == '\0') {
    (*DAT_80119a00)(5,0xfe,0x8dc,0x23ac,1,PTR_DAT_801199fc,*DAT_801199f8);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
