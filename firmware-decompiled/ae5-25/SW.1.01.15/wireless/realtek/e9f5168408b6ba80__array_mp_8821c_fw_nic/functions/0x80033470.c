// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80033470
// 地址：0x80033470
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80033470(void)

{
  int in_v0;
  uint uVar1;
  int iVar2;
  byte in_v1;
  byte extraout_v1;
  undefined *puVar3;
  int unaff_s0;
  undefined8 uVar4;
  undefined4 in_stack_00000014;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = FUN_800321e8(*(byte *)(in_v0 + unaff_s0 + 2) & 0xf & in_v1);
  FUN_8003228c(*(byte *)(((uVar1 & 0xf) + 0x7e8) * 2 + unaff_s0 + 2) & 0xf,1);
  uVar4 = FUN_8003228c(*(byte *)(((*(byte *)(unaff_s0 + 0xfc8) & 0xf) + 0x7e8) * 2 + unaff_s0 + 2) &
                       0xf,0);
  uVar1 = (uint)uVar4 + (uint)((ulonglong)uVar4 >> 0x21) * 0x400;
  *_DAT_8003e2e8 =
       (uint)*(byte *)(((*(byte *)(unaff_s0 + 0xfc8) >> 4) + 0x7e8) * 2 + unaff_s0 + 2) << 0x1c &
       _DAT_8003e8f8 | *_DAT_8003e2e8 & _DAT_8003e300;
  *_DAT_8003e71c = (uVar1 < (uint)uVar4) + 0xf;
  *_DAT_8003e308 = uVar1;
  puVar3 = &DAT_80200000;
  FUN_800321e8(&DAT_80200000,1);
  iVar2 = (**(code **)(puVar3 + 0x7278))(0,in_stack_00000014,0x50);
  (**(code **)(iVar2 + 0x75f0))(8);
  DAT_802044d9 = extraout_v1 & 0xe0 | 0x14;
  DAT_802044d8 = DAT_802044d8 | 0x80;
                    /* WARNING: Could not recover jumptable at 0x8003357e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
