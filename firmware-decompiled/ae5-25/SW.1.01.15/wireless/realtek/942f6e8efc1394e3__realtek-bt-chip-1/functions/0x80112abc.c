// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80112abc
// 地址：0x80112abc
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80112abc(void)

{
  int iVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;

  puVar2 = DAT_80112b6c;
  iVar1 = DAT_80112b64;
  if ((*(char *)(DAT_80112b5c + 0x10) == '\0') || (*(char *)(DAT_80112b60 + 8) != '\x01')) {
    if (*(char *)(DAT_80112b64 + 6) == '\x01') {
      (*(code *)*DAT_80112b6c)(0x11c,*DAT_80112b68 & 0xfbff);
      (*(code *)*puVar2)(0x120,*DAT_80112b70 & 0xff7f);
      *(undefined1 *)(iVar1 + 6) = 0;
    }
  }
  else if (*(char *)(DAT_80112b64 + 6) == '\0') {
    (*(code *)*DAT_80112b6c)(0x11c,*DAT_80112b68 | 0x400);
    (*(code *)*puVar2)(0x120,*DAT_80112b70 | 0x80);
    *(undefined1 *)(iVar1 + 6) = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x80112b56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
