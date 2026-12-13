// 功能：功能未能确认；可见将 0x80 写入 *DAT_80115d70 的操作。
// 名称：FUN_80115d00
// 地址：0x80115d00
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_80115d00(void)

{
  undefined4 *puVar1;

  (*DAT_80115d64)(0x80);
  puVar1 = DAT_80115d6c;
  *DAT_80115d70 = 0x80;
  (*DAT_80115d74)();
  *puVar1 = 0;
  (*DAT_80115d78)();
  *puVar1 = DAT_80115d7c;
  if ((*(char *)(DAT_80115d80 + 0x10a) != '\0') && ((*(byte *)(DAT_80115d84 + 0x16a) & 1) != 0)) {
    (*(code *)*DAT_80115d8c)(0x36,*DAT_80115d88 | 0x2000);
  }
                    /* WARNING: Treating indirect jump as return */
  return 1;
}
