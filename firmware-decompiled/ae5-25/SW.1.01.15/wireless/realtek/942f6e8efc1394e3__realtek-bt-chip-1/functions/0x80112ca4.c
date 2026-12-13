// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80112ca4
// 地址：0x80112ca4
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80112ca4(void)

{
  ushort *puVar1;
  char cVar2;
  code *UNRECOVERED_JUMPTABLE;

  cVar2 = '\0';
  for (puVar1 = (ushort *)*DAT_80112cdc; puVar1 != (ushort *)0x0;
      puVar1 = *(ushort **)(puVar1 + 0x204)) {
    if ((*puVar1 & 0xfff) == *(ushort *)(DAT_80112ce0 + 10)) {
      cVar2 = cVar2 + '\x01';
    }
  }
  if (cVar2 == '\0') {
    (*DAT_80112ce4)(1);
  }
                    /* WARNING: Could not recover jumptable at 0x80112cd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
