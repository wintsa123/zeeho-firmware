// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004e4f8
// 地址：0x8004e4f8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004e4f8(void)

{
  char cVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  cVar1 = *DAT_80201a88;
  if (cVar1 != '\0') {
    *DAT_80201a88 = '\0';
    iVar2 = (*DAT_80200744)(1);
    **(undefined1 **)(iVar2 + 0x1a8c) = 0x20;
    if (cVar1 == -0x80) {
      FUN_80042a5c(0x80);
      iVar2 = FUN_8004dbf4();
      *(undefined1 *)(iVar2 + 0x663a) = 0;
    }
    else if (cVar1 == ' ') {
      _DAT_802051b8 = _DAT_802051b8 | DAT_802017f0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8004e56e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
