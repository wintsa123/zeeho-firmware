// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011c8f0
// 地址：0x8011c8f0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011c8f0(void)

{
  byte bVar1;
  code *pcVar2;
  code *pcVar3;
  ushort uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;

  pcVar2 = DAT_8011c96c;
  if (*(char *)(DAT_8011c968 + 1) < '\0') {
    bVar1 = *(byte *)(DAT_8011c968 + 0x2e);
    uVar4 = (*DAT_8011c96c)(0xe,0);
    pcVar3 = DAT_8011c970;
    (*DAT_8011c970)(0xe,0,uVar4 | 0x4000);
    uVar5 = (*pcVar2)(0x2e,0);
    (*pcVar3)(0x2e,0,((int)(uint)bVar1 >> 4 & 7U) << 4 | uVar5 & 0xff8f);
    uVar5 = (*pcVar2)(0xe,0);
    (*pcVar3)(0xe,0,uVar5 & 0xbfff);
  }
                    /* WARNING: Could not recover jumptable at 0x8011c962. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
