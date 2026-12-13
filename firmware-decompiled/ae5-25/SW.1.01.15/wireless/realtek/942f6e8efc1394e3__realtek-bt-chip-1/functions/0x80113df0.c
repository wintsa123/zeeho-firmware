// 功能：功能未能确认。
// 名称：FUN_80113df0
// 地址：0x80113df0
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80113df0(void)

{
  int *piVar1;

  (*DAT_80113e80)();
  if ((*(uint *)(DAT_80113e84 + 0xd8) & DAT_80113e88) != 0) {
    if (*DAT_80113e8c != -1) {
      (*DAT_80113e90)();
    }
    (*DAT_80113e98)(1,DAT_80113e8c,DAT_80113e94,0,0);
    piVar1 = DAT_80113e8c;
    (*DAT_80113ea0)(*DAT_80113e8c,*DAT_80113e9c);
    if (*(char *)(DAT_80113ea4 + 0x10b) == '\0') {
      (*DAT_80113eac)(2,0xfe,0x3b3,0x2ee5,1,PTR_DAT_80113ea8,*piVar1);
    }
    (*DAT_80113eb0)();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
