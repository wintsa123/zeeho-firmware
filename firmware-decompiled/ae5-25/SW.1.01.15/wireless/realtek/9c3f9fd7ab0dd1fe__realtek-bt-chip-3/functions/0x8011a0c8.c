// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011a0c8
// 地址：0x8011a0c8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011a0c8(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_18;
  undefined4 local_14;
  ushort local_10 [4];

  local_14 = 0;
  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 == 0x2d) {
    local_14 = (uint)(byte)(*(byte *)(DAT_8011a22c + 0x34) & 1 |
                            (*(byte *)(DAT_8011a254 + 0x1a4) & 1) << 1 |
                           (*(byte *)(DAT_8011a254 + 0x44) & 1) << 2);
    cVar6 = '\x01';
  }
  else if (bVar1 < 0x2e) {
    if (bVar1 == 0x2a) {
      local_14 = 0x1655;
    }
    else {
      if (bVar1 != 0x2b) goto LAB_8011a0ea;
      local_14 = (uint)*(ushort *)PTR_DAT_8011a250;
    }
    cVar6 = '\x02';
  }
  else if (bVar1 == 0x30) {
    iVar7 = (*DAT_8011a234)(*(undefined2 *)(DAT_8011a230 + 10),local_10);
    cVar6 = '\0';
    if (iVar7 == 0) {
      iVar7 = DAT_8011a238 + (uint)local_10[0] * 700;
      local_14 = CONCAT13(*(undefined1 *)(iVar7 + 0x103),
                          CONCAT12(*(undefined1 *)(iVar7 + 0x102),
                                   CONCAT11(*(undefined1 *)(iVar7 + 0x101),
                                            (char)*(undefined2 *)(iVar7 + 0x7c))));
LAB_8011a156:
      cVar6 = '\x04';
    }
  }
  else if (bVar1 == 0x32) {
    (*DAT_8011a23c)(*(undefined1 *)(param_1 + 3));
    uVar5 = (*DAT_8011a240)();
    uVar5 = uVar5 & 0xfffffaff;
    if (4 < *(ushort *)(DAT_8011a244 + 0x10)) {
      iVar7 = *(ushort *)(DAT_8011a244 + 0x10) - 4;
      uVar5 = uVar5 | iVar7 * 0x200 & 0x400U | iVar7 * 0x100 & 0x100U;
    }
    (*DAT_8011a248)(uVar5);
    cVar6 = '\0';
  }
  else {
    if (bVar1 != 0x2e) goto LAB_8011a0ea;
    cVar2 = *(char *)(param_1 + 3);
    if (cVar2 == '\x02') {
      local_14 = CONCAT22(*(undefined2 *)(DAT_8011a254 + 0x1a8),
                          *(undefined2 *)(DAT_8011a254 + 0x1aa));
      goto LAB_8011a156;
    }
    if (cVar2 == '\x04') {
      uVar3 = *(undefined2 *)(DAT_8011a254 + 0x48);
      uVar4 = *(undefined2 *)(DAT_8011a254 + 0x46);
    }
    else {
      cVar6 = '\x04';
      if (cVar2 != '\x01') goto LAB_8011a194;
      uVar3 = *(undefined2 *)(DAT_8011a22c + 0x38);
      uVar4 = *(undefined2 *)(DAT_8011a22c + 0x36);
    }
    cVar6 = '\x04';
    local_14 = CONCAT22(uVar4,uVar3);
  }
LAB_8011a194:
  local_18 = CONCAT13(cVar6 << 4,
                      CONCAT12(*(undefined1 *)(param_1 + 2),
                               CONCAT11(*(undefined1 *)(param_1 + 1),0x30)));
  (*(code *)*DAT_8011a24c)(2,local_18,local_14);
LAB_8011a0ea:
                    /* WARNING: Could not recover jumptable at 0x8011a0ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
