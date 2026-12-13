// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80035368
// 地址：0x80035368
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80035556) overlaps instruction at (ram,0x80035552)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80035368(uint param_1)

{
  code *pcVar1;
  int iVar2;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  int extraout_v1_03;
  int extraout_v1_04;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;

  param_1 = param_1 & 0xff;
  if (DAT_80208360 == '\0') {
    pcVar1 = (code *)(*DAT_802074d0)(0x1b00,0xffffffff,param_1 << 1 | _DAT_8003e498);
    (*pcVar1)(0x1bcc,0xffffffff,9);
    iVar2 = (*DAT_802074d0)(0x1b20,*(undefined4 *)(extraout_v1_02 + -0x1b38),0);
    if (*(char *)(iVar2 + 0x4054) != '\0') {
      if (*(char *)(iVar2 + 0x4054) == '\x01') {
        (*DAT_802074d0)(0x1b28,_DAT_8003e4c8,0);
        uVar3 = _DAT_8003e4d4;
        iVar2 = FUN_80039e80(0,0x56,_DAT_8003e4d4,
                             _DAT_8003e56c & (extraout_v1_04 << 5 | _DAT_8003e564));
        FUN_80039e80(0,0x8f,uVar3,*(undefined4 *)(iVar2 + -0x1af8));
        FUN_80105308(0,0xef,0x10,1);
      }
      goto LAB_80035552;
    }
    (*DAT_802074d0)(0x1b28,_DAT_8003e4c8,0);
    uVar3 = _DAT_8003e4d4;
    iVar2 = FUN_80039e80(0,0x56,_DAT_8003e4d4,_DAT_8003e568 & (extraout_v1_03 << 5 | _DAT_8003e564))
    ;
    FUN_80039e80(0,0x8f,uVar3,*(undefined4 *)(iVar2 + -0x1af8));
    uVar3 = 0xef;
  }
  else {
    pcVar1 = (code *)(*DAT_802074d0)(0x1b00,0xffffffff,param_1 << 1 | _DAT_8003e498);
    (*pcVar1)(0x1bcc,0xffffffff,0x1b);
    (*DAT_802074d0)(0x1b20,*(undefined4 *)(extraout_v1 + -0x1b38),0);
    (*DAT_802074d0)(0x1b28,*(undefined4 *)(extraout_v1_00 + -0x1b38),0x80);
    uVar3 = _DAT_8003e4d4;
    FUN_80039e80(param_1,0x78,_DAT_8003e4d4,_DAT_8003e4f8 & (extraout_v1_01 << 0xe | _DAT_8003e560))
    ;
    iVar2 = FUN_80039e80();
    FUN_80039e80(0,0x8f,uVar3,*(undefined4 *)(iVar2 + -0x1b04));
    uVar3 = 0xee;
  }
  FUN_80105308(0,uVar3,0x10,1);
LAB_80035552:
  FUN_80039e80();
  FUN_80039e80(param_1,0x33,7);
                    /* WARNING: Could not recover jumptable at 0x8003556a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
