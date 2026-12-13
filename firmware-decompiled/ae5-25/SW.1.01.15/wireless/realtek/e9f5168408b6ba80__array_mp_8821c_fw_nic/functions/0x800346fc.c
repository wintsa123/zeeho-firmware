// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800346fc
// 地址：0x800346fc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800348ae) overlaps instruction at (ram,0x800348aa)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800346fc(uint param_1)

{
  code *pcVar1;
  int iVar2;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  int extraout_v1_03;
  int extraout_v1_04;
  int extraout_v1_05;
  int extraout_v1_06;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;

  param_1 = param_1 & 0xff;
  if (DAT_80208360 == '\0') {
    iVar2 = (*DAT_802074d0)(0x1b00,0xffffffff,param_1 << 1 | _DAT_8003e498);
    if (*(char *)(iVar2 + 0x4054) == '\0') {
      (*DAT_802074d0)(0x1bcc,0xff,0x12);
      (*DAT_802074d0)(0x1b28,*(undefined4 *)(extraout_v1_02 + -0x1b38),0);
      iVar2 = 1;
      (*DAT_802074d0)(0x1b20,1,*(undefined4 *)(extraout_v1_03 + -0x1b34));
      iVar2 = -iVar2;
      uVar3 = _DAT_8003e4e0;
    }
    else {
      if (*(char *)(iVar2 + 0x4054) != '\x01') goto LAB_800348aa;
      (*DAT_802074d0)(0x1bcc,0xff,9);
      (*DAT_802074d0)(0x1b28,*(undefined4 *)(extraout_v1_04 + -0x1b38),0);
      (*DAT_802074d0)(0x1b20,0xffffffff,*(undefined4 *)(extraout_v1_05 + -0x1b14));
      iVar2 = -1;
      uVar3 = *(undefined4 *)(extraout_v1_06 + -0x1b10);
    }
    iVar2 = (*DAT_802074d0)(0x1b24,iVar2,uVar3);
    FUN_80039e80(param_1,0x56,*(undefined4 *)(iVar2 + -0x1b2c),_DAT_8003e4e4);
  }
  else {
    (*DAT_802074d0)(0x1b00,0xffffffff,param_1 << 1 | _DAT_8003e498);
    pcVar1 = (code *)(*DAT_802074d0)(0x1b28,*(undefined4 *)(extraout_v1 + -0x1b38),0x80);
    (*pcVar1)(0x1bcc,0xffffffff,9);
    (*DAT_802074d0)(0x1b20,0xffffffff,*(undefined4 *)(extraout_v1_00 + -0x1b34));
    iVar2 = (*DAT_802074d0)(0x1b24,0xffffffff,*(undefined4 *)(extraout_v1_01 + -0x1b30));
    FUN_80039e80(0,0x78,*(undefined4 *)(iVar2 + -0x1b2c),_DAT_8003e4d8);
    FUN_80039e80();
  }
LAB_800348aa:
  FUN_80039e80();
                    /* WARNING: Could not recover jumptable at 0x800348b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
