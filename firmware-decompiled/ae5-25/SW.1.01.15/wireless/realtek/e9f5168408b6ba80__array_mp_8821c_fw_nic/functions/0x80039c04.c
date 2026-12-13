// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80039c04
// 地址：0x80039c04
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80039c04(uint *param_1,int param_2,byte param_3)

{
  code *pcVar1;
  int iVar2;
  int extraout_v1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;

  if ((param_2 == 0) && (param_3 < 0x54)) {
    pcVar1 = (code *)(*DAT_802074d0)(0x1998,_DAT_8003e350,0);
    (*pcVar1)(0x1998,0xff,param_3);
    iVar2 = (*DAT_802074d0)(0x1998,*(undefined4 *)(extraout_v1 + -0x1cb0),1);
    uVar3 = FUN_80039d08(0xd30,*(undefined4 *)(iVar2 + -0x19e4));
    (*DAT_802074d0)(param_1,*(undefined4 *)((int)((ulonglong)uVar3 >> 0x20) + -0x1cb0),0);
    if ((_DAT_8003e370 & *param_1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_801064d4(0x8003f210,0x8003dfe8,0,param_3,(uint)uVar3 & 0xff);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80039ce0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
