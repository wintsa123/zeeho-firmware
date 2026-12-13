// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800334fc
// 地址：0x800334fc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800334fc(uint param_1,uint *param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int in_v0;
  int iVar1;
  byte extraout_v1;
  undefined4 in_v1;
  undefined *puVar2;
  int unaff_s0;
  int unaff_s1;
  code *UNRECOVERED_JUMPTABLE;

  *param_2 = (uint)*(byte *)(in_v0 + unaff_s0 + 2) << 0x1c & param_3 | param_1 & _DAT_8003e300;
  *_DAT_8003e71c = param_5;
  *_DAT_8003e308 = in_v1;
  puVar2 = &DAT_80200000;
  FUN_800321e8(&DAT_80200000,1);
  iVar1 = (**(code **)(puVar2 + 0x7278))(0,param_6,0x50);
  (**(code **)(iVar1 + 0x75f0))(8);
  *(byte *)(unaff_s1 + 0x4311) = extraout_v1 & 0xe0 | 0x14;
  *(byte *)(unaff_s1 + 0x4310) = *(byte *)(unaff_s1 + 0x4310) | 0x80;
                    /* WARNING: Could not recover jumptable at 0x8003357e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
