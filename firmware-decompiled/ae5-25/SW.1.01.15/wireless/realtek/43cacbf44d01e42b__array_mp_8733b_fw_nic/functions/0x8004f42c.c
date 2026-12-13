// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004f42c
// 地址：0x8004f42c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004f42c(undefined1 param_1,undefined2 param_2,undefined4 param_3,uint param_4,
                 ushort param_5,ushort *param_6)

{
  short sVar1;
  ushort uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;

  uVar2 = 0;
  while( true ) {
    *param_6 = uVar2;
    uVar3 = FUN_80054f0c(0x80207218,param_1,param_2,DAT_802015d8);
    if ((((uint)uVar3 & (uint)((ulonglong)uVar3 >> 0x20)) == param_4) || (param_5 <= *param_6))
    break;
    sVar1 = (*DAT_80200744)(10);
    uVar2 = sVar1 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x8004f498. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
