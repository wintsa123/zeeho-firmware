// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004fc50
// 地址：0x8004fc50
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004fc50(void)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (((((DAT_802051b6 & 1) != 0) && (DAT_80206ba5 != '\x04')) && (DAT_80206ba6 != '\x02')) &&
     ((DAT_802051b6 & 2) == 0)) {
    iVar1 = (*DAT_80200450)();
    uVar2 = 0xc;
    if (iVar1 != 8) {
      if (iVar1 != 0) goto code_r0x8004fcaa;
      uVar2 = 4;
    }
    FUN_80043ac0(uVar2,0,0);
  }
code_r0x8004fcaa:
                    /* WARNING: Could not recover jumptable at 0x8004fcae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
