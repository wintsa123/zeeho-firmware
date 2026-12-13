// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80111cc4
// 地址：0x80111cc4
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80111cc4(void)

{
  byte bVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_10;

  if (*(char *)(DAT_80111d18 + 0x16e) != '\0') {
    bVar1 = (byte)*DAT_80111d1c;
    bVar2 = (byte)((ushort)*DAT_80111d1c >> 8);
    if (*(char *)(DAT_80111d20 + 0x10) == '\0') {
      bVar1 = bVar1 | 0x40;
      bVar2 = bVar2 | 2;
    }
    else {
      bVar1 = bVar1 & 0xbf;
      bVar2 = bVar2 & 0xfd;
    }
    local_10 = CONCAT11(bVar2,bVar1);
    (*(code *)*DAT_80111d24)(0x11c,local_10);
  }
                    /* WARNING: Could not recover jumptable at 0x80111d14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
