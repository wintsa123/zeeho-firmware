// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8010b750
// 地址：0x8010b750
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8010b854) overlaps instruction at (ram,0x8010b852)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010b750(char param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (((param_1 != '0') || (*(char *)(param_3 + 1) != '\f')) || (iVar1 = 0, DAT_802084cf == '\0')) {
    *_DAT_8003e680 = *_DAT_8003e680 & 0xf8 | 5;
    if ((*_DAT_8003e684 & 0xf) == 4) {
      uVar2 = (uint)DAT_802073bc ^ 1;
      (*DAT_802073bc)(param_1,param_2,param_3);
      iVar1 = 1;
      if (uVar2 != 0) {
        iVar1 = (*DAT_802073d8)(1);
        *(uint *)(iVar1 + 0x254) = *(uint *)(iVar1 + 0x254) | 4;
        iVar1 = 2;
      }
    }
    else {
      iVar1 = (*DAT_802073d8)(2,param_2);
      *(uint *)(iVar1 + 0x254) = *(uint *)(iVar1 + 0x254) | 4;
      iVar1 = 3;
    }
  }
  if (param_1 == '#') {
    if (iVar1 != 3) goto LAB_8010b868;
  }
  else {
    if (param_1 != '0') goto LAB_8010b868;
    if (*(char *)(param_3 + 1) == '\r') {
      if (iVar1 == 1) {
        DAT_802084cf = '\0';
      }
      else {
        DAT_802084cf = '\x01';
      }
    }
  }
  iVar1 = (*DAT_802073d4)(0);
  *(uint *)(iVar1 + 0x254) = *(uint *)(iVar1 + 0x254) | 4;
LAB_8010b868:
                    /* WARNING: Could not recover jumptable at 0x8010b870. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
