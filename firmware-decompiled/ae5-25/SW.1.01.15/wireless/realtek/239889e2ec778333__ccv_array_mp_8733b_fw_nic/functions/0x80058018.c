// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80058018
// 地址：0x80058018
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8005811c) overlaps instruction at (ram,0x8005811a)
    */

void FUN_80058018(char param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (((param_1 != '0') || (*(char *)(param_3 + 1) != '\f')) || (iVar1 = 0, DAT_80204b2c == '\0')) {
    *DAT_80201c84 = *DAT_80201c84 & 0xf8 | 5;
    if ((*DAT_80201c88 & 0xf) == 4) {
      uVar2 = (uint)DAT_802006c0 ^ 1;
      (*DAT_802006c0)(param_1,param_2,param_3);
      iVar1 = 1;
      if (uVar2 != 0) {
        iVar1 = (*DAT_80200698)(1);
        *(uint *)(iVar1 + 0x51b8) = *(uint *)(iVar1 + 0x51b8) | 4;
        iVar1 = 2;
      }
    }
    else {
      iVar1 = (*DAT_80200698)(2,param_2);
      *(uint *)(iVar1 + 0x51b8) = *(uint *)(iVar1 + 0x51b8) | 4;
      iVar1 = 3;
    }
  }
  if (param_1 == '#') {
    if (iVar1 != 3) goto LAB_80058130;
  }
  else {
    if (param_1 != '0') goto LAB_80058130;
    if (*(char *)(param_3 + 1) == '\r') {
      if (iVar1 == 1) {
        DAT_80204b2c = '\0';
      }
      else {
        DAT_80204b2c = '\x01';
      }
    }
  }
  iVar1 = (*DAT_80200694)(0);
  *(uint *)(iVar1 + 0x51b8) = *(uint *)(iVar1 + 0x51b8) | 4;
LAB_80058130:
                    /* WARNING: Could not recover jumptable at 0x80058138. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
