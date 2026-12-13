// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80119fc4
// 地址：0x80119fc4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80119fc4(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;

  bVar1 = *(byte *)(param_1 + 2);
  uVar2 = (uint)bVar1;
  local_1c = 0;
  if (uVar2 == 0) {
    cVar5 = '\x04';
    local_1c = CONCAT13(*(byte *)(DAT_8011a084 + 10) & 0xf |
                        (*(byte *)(DAT_8011a080 + 0x1cf) & 1) << 4,
                        CONCAT12((char)*DAT_8011a07c,*DAT_8011a078));
  }
  else {
    uVar3 = uVar2 - 0x1e & 0xff;
    if ((2 < uVar3) || (*(char *)(param_1 + 4) != '\x01')) goto LAB_8011a064;
    iVar4 = uVar3 * 4 + DAT_8011a070;
    cVar5 = '\0';
    if (iVar4 != 0) {
      cVar5 = '\x04';
      if (uVar2 != 0x1e) {
        cVar5 = uVar2 == 0x1f;
      }
      local_18 = uVar2;
      (*DAT_8011a074)(&local_1c,iVar4,cVar5);
      bVar1 = (byte)local_18;
    }
  }
  local_20 = CONCAT13(cVar5 << 4,CONCAT12(bVar1,CONCAT11(*(byte *)(param_1 + 1) & 0xf0,0x30)));
  (*(code *)*DAT_8011a088)(2,local_20,local_1c);
LAB_8011a064:
                    /* WARNING: Could not recover jumptable at 0x8011a06a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
