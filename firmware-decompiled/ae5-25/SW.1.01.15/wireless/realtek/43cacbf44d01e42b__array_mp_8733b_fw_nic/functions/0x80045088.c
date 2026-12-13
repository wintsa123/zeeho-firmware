// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80045088
// 地址：0x80045088
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80045088(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int extraout_v1;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = _DAT_80204058;
  _DAT_80204056 = _DAT_80204056 + 1;
  if (_DAT_80204058 != 0) {
    FUN_800482d4();
    iVar2 = (*DAT_8020024c)(0x80045089,0,100,1,1);
    uVar3 = uVar1 - iVar2;
    if ((extraout_v1 - _DAT_80204060 != (uint)(uVar1 < uVar3)) || (DAT_80201808 < uVar3)) {
      FUN_8004391c();
      DAT_80204069 = 0;
      DAT_8020406b = 0;
      _DAT_80204060 = FUN_800482ec(0);
      _DAT_80204064 = _DAT_80204060;
      FUN_800482ec();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8004510e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
