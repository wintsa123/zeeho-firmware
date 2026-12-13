// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011b5d8
// 地址：0x8011b5d8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011b5d8(uint param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20;
  undefined4 local_1c;
  ushort local_18 [6];

  local_20 = 0;
  local_1c = 0;
  (*DAT_8011b690)(param_1,&local_20);
  if ((local_1c & 2) == 0) {
    iVar3 = (*DAT_8011b69c)(param_1,local_18);
    if (iVar3 == 0xff) goto LAB_8011b626;
    uVar4 = *(ushort *)(DAT_8011b6a0 + (uint)local_18[0] * 700 + 0x94);
    if (0xff < uVar4) {
      uVar4 = 0xff;
    }
    local_1c._0_2_ = CONCAT11((char)uVar4,(undefined1)local_1c);
    uVar2 = (uint)*(ushort *)(DAT_8011b6a0 + (uint)local_18[0] * 700 + 0x98) << 1;
    if (0xff < uVar2) {
      uVar2 = 0xff;
    }
    uVar1 = (undefined1)uVar2;
  }
  else {
    uVar2 = (uint)*(ushort *)
                   (*(int *)(DAT_8011b694 + (((param_1 & 0xff) - 0x10 & 0xff) + 0x80) * 4) + 0x2a)
            << 1;
    if (0xff < uVar2) {
      uVar2 = 0xff;
    }
    local_1c._0_2_ = CONCAT11((char)uVar2,(undefined1)local_1c);
    uVar1 = 2;
  }
  local_1c._0_3_ = CONCAT12(uVar1,(undefined2)local_1c);
LAB_8011b626:
  local_20 = CONCAT13((char)param_1,0x30645);
  (*(code *)*DAT_8011b698)(2,local_20,local_1c);
                    /* WARNING: Could not recover jumptable at 0x8011b646. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
