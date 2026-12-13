// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8010967c
// 地址：0x8010967c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8010967c(void)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (((((DAT_802044d2 & 1) != 0) && (DAT_802044d5 != '\x04')) && (DAT_802044d6 != '\x02')) &&
     ((DAT_802044d2 & 2) == 0)) {
    iVar1 = func_0x8003c870();
    if (iVar1 == 8) {
      uVar2 = 0xc;
    }
    else {
      if (iVar1 != 0) goto code_r0x801096e0;
      uVar2 = 4;
    }
    (*DAT_80207428)(uVar2,0,0);
  }
code_r0x801096e0:
                    /* WARNING: Could not recover jumptable at 0x801096e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
