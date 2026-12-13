// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800326a4
// 地址：0x800326a4
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800326a4(void)

{
  int in_v0;
  uint uVar1;
  int extraout_v1;
  uint uVar2;
  int iVar3;
  uint unaff_s0;
  int unaff_s1;
  undefined8 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 in_stack_00000028;
  undefined4 in_stack_00000030;

  iVar3 = 1;
  (**(code **)(in_v0 + 0x74d0))(0xa00,1,0);
  uVar4 = func_0x80034b08(0x8ac,-iVar3);
  (*DAT_802074d0)(0x8ac,0xffffffff,
                  (unaff_s0 & 0xf) << 2 | _DAT_80037350 |
                  *(uint *)((int)((ulonglong)uVar4 >> 0x20) + 0x734c) & (uint)uVar4);
  (**(code **)(extraout_v1 + 0x74d0))(0x8c4,_DAT_800372cc,1);
  uVar2 = 0;
  uVar1 = FUN_801020f8(0,0,0x18,_DAT_8003731c);
  if (unaff_s1 != -1) {
    uVar2 = 1;
  }
  if ((uVar1 & 0xff & uVar2) != 0) {
    FUN_80101fdc(in_stack_00000028,in_stack_00000030);
  }
                    /* WARNING: Could not recover jumptable at 0x8003283e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
