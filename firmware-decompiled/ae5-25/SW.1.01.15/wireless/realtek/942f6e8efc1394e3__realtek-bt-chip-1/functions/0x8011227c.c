// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011227c
// 地址：0x8011227c
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_8011227c(ushort *param_1)

{
  ushort uVar1;
  byte bVar2;
  code *pcVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_10;

  uVar1 = *param_1;
  if (uVar1 == 0x405) {
    (*DAT_8011231c)();
    *DAT_80112320 = 1;
    pcVar3 = DAT_80112324;
  }
  else {
    if (uVar1 < 0x406) {
      if (uVar1 == 0x401) {
        bVar2 = (byte)*DAT_8011230c;
        if (*(char *)(DAT_80112310 + 0x10) == '\0') {
          bVar2 = bVar2 | 0x14;
        }
        else {
          bVar2 = bVar2 & 0xeb;
        }
        local_10 = CONCAT11((char)((ushort)*DAT_8011230c >> 8),bVar2);
        (*(code *)*DAT_80112314)(0x120,local_10);
      }
      goto LAB_80112302;
    }
    if (uVar1 != 0x419) {
      if (uVar1 == 0xc3f) {
        *DAT_80112318 = 1;
      }
      goto LAB_80112302;
    }
    pcVar3 = DAT_8011231c;
  }
  (*pcVar3)();
LAB_80112302:
                    /* WARNING: Could not recover jumptable at 0x80112306. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
