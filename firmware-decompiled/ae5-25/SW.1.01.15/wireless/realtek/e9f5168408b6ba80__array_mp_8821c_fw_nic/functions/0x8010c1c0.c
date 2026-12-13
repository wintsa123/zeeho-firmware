// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8010c1c0
// 地址：0x8010c1c0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010c1c0(void)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_802044d2 & 2) != 0) {
    *_DAT_8003e728 = *_DAT_8003e728 & 0xbf;
    DAT_802044d5 = 0;
  }
  uVar1 = DAT_8020837e;
  if ((DAT_8020837c & 2) != 0) {
    uVar3 = 0xbf;
    uVar2 = func_0x8003c030(DAT_8020837e,0xbf);
    DAT_80208396 = func_0x8003bffc(uVar1,uVar3 & uVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x8010c224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
