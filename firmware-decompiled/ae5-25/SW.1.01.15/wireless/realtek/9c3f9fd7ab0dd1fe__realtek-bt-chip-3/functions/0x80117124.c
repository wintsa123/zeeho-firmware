// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80117124
// 地址：0x80117124
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x80117160) */

void FUN_80117124(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  code *pcVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;

  pcVar3 = DAT_80117184;
  pbVar2 = DAT_8011717c;
  if (param_1 == 6) {
    bVar1 = *DAT_8011717c;
    iVar4 = (uint)bVar1 * 0x48;
    (*DAT_80117184)(DAT_80117188,PTR_DAT_80117180 + iVar4,0x18);
    (*pcVar3)(DAT_80117190,PTR_DAT_8011718c + iVar4,0x30);
    *pbVar2 = (byte)((bVar1 + 1) % 4);
  }
  else if (param_1 == 8) {
    (*DAT_80117194)();
  }
                    /* WARNING: Could not recover jumptable at 0x8011716c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
