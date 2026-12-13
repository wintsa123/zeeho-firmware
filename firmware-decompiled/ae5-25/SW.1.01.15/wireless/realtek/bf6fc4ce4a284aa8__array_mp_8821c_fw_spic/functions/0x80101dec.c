// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80101dec
// 地址：0x80101dec
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80101dec(void)

{
  uint in_v0;
  uint uVar1;
  uint uVar2;
  int unaff_s0;
  code *UNRECOVERED_JUMPTABLE;

  if (unaff_s0 == 1) {
    uVar1 = in_v0 | _DAT_8003730c;
    uVar2 = _DAT_80037310;
  }
  else if (unaff_s0 == 0) {
    uVar1 = in_v0 | _DAT_80037304;
    uVar2 = _DAT_80037308;
  }
  else {
    if (unaff_s0 != 2) goto LAB_80101e36;
    uVar1 = in_v0 | _DAT_80037314;
    uVar2 = _DAT_80037318;
  }
  in_v0 = uVar1 & uVar2;
LAB_80101e36:
  (*DAT_802074d0)(0xcb8,0xffffffff,in_v0);
                    /* WARNING: Could not recover jumptable at 0x80101e52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
