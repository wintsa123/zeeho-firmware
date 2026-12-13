// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_80113090
// 地址：0x80113090
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80113090(void)

{
  (*(code *)*DAT_801130d8)(0x1a6,0x220);
  if (*(char *)(DAT_801130dc + 0x10b) == '\0') {
    (*DAT_801130e8)(5,0xfe,0x615,0x23ac,1,PTR_DAT_801130e4,*DAT_801130e0);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
