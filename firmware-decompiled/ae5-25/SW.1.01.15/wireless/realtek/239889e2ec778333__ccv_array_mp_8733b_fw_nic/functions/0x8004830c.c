// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004830c
// 地址：0x8004830c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800483a6) overlaps instruction at (ram,0x800483a4)
    */

void FUN_8004830c(uint param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;

  param_1 = param_1 & 0xff;
  uVar4 = 0;
  do {
    if ((uVar4 & 0xff) == param_1) {
      iVar1 = (*DAT_802001c8)(param_1);
      iVar1 = (**(code **)(iVar1 + 0x1d8))(param_1);
      iVar1 = (**(code **)(iVar1 + 0x1c0))(param_1);
      iVar1 = (**(code **)(iVar1 + 0x1e8))(param_1);
      pcVar2 = *(code **)(iVar1 + 0x1f0);
      uVar3 = param_1;
    }
    else {
      iVar1 = (*DAT_802001c4)(uVar4);
      (**(code **)(iVar1 + 0x1d4))(uVar4);
      iVar1 = (*DAT_802001bc)(uVar4);
      iVar1 = (**(code **)(iVar1 + 0x1e4))(uVar4);
      pcVar2 = *(code **)(iVar1 + 0x1ec);
      uVar3 = uVar4;
    }
    uVar4 = uVar4 + 1;
    uVar5 = uVar4 ^ 5;
    (*pcVar2)(uVar3);
  } while (uVar5 != 0);
                    /* WARNING: Could not recover jumptable at 0x800483cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
