// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8010615c
// 地址：0x8010615c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010615c(byte param_1,undefined4 param_2,ushort param_3,byte param_4)

{
  int iVar1;
  int unaff_s0;
  code *UNRECOVERED_JUMPTABLE;

  *_DAT_8003e6c8 = (ushort)(unaff_s0 + 1) & param_3;
  *_DAT_8003e6cc =
       ((byte)((uint)(unaff_s0 + 1) >> 0x10) | *_DAT_8003e6cc & param_4 & param_1) & param_4;
  iVar1 = unaff_s0 + 7;
  FUN_8003607c(iVar1);
  iVar1 = FUN_800360d8(iVar1 + 0x12);
  **(undefined1 **)(iVar1 + -0x1c9c) = 1;
                    /* WARNING: Could not recover jumptable at 0x801061b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
