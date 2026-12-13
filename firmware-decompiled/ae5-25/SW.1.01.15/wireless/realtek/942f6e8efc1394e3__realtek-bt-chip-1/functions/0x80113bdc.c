// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_80113bdc
// 地址：0x80113bdc
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80113bdc(void)

{
  int iVar1;
  code *pcVar2;

  if (*(char *)(DAT_80113c2c + 0x10) == '\0') {
    pcVar2 = DAT_80113c34;
  }
  else {
    pcVar2 = DAT_80113c30;
  }
  (*pcVar2)(0x10);
  iVar1 = DAT_80113c2c;
  (*(code *)*DAT_80113c38)(400,0);
  (*DAT_80113c3c)(*(undefined2 *)(iVar1 + 8));
  (*DAT_80113c40)();
  (*DAT_80113c44)();
  (*DAT_80113c4c)(0x27,DAT_80113c48);
  (*DAT_80113c50)(*(undefined2 *)(iVar1 + 10));
                    /* WARNING: Treating indirect jump as return */
  return;
}
