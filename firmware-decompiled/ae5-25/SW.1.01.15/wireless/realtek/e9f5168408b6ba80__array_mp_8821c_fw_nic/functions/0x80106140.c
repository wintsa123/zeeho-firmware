// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80106140
// 地址：0x80106140
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80106140(void)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  uVar2 = *_DAT_ffffe6e8 & _DAT_8003e454;
  iVar1 = uVar2 + 1;
  *_DAT_8003e6c8 = (short)iVar1;
  *_DAT_8003e6cc = (byte)((uint)iVar1 >> 0x10) | *_DAT_8003e6cc & 0xf0;
  iVar1 = uVar2 + 7;
  FUN_8003607c(iVar1);
  iVar1 = FUN_800360d8(iVar1 + 0x12);
  **(undefined1 **)(iVar1 + -0x1c9c) = 1;
                    /* WARNING: Could not recover jumptable at 0x801061b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
