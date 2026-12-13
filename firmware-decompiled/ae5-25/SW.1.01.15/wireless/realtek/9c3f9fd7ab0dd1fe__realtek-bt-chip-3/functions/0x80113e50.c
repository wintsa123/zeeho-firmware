// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80113e50
// 地址：0x80113e50
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80113e50(void)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((*DAT_80113ea8 & 0x4000) != 0) {
    (*(code *)*DAT_80113eac)(0x5e,*DAT_80113ea8 & 0xbfff);
  }
  if ((*DAT_80113eb0 & 0x100) != 0) {
    (*(code *)*DAT_80113eac)(0x120,*DAT_80113eb0 & 0xfeff);
  }
                    /* WARNING: Could not recover jumptable at 0x80113ea4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
