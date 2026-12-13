// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004ff34
// 地址：0x8004ff34
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004ff34(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;

  if (param_3 != -1) {
    if (((param_2 & 0xff00) == 0x1000) || ((param_2 & 0xff00) == 0)) {
      iVar2 = DAT_80201410;
    }
    else {
      iVar2 = DAT_80201414;
    }
    uVar1 = *(uint *)(param_2 + iVar2);
    uVar3 = (*DAT_80200490)(param_3);
    param_4 = param_4 << ((uint)uVar3 & 0x1f) | ~(uint)((ulonglong)uVar3 >> 0x20) & uVar1;
  }
  if (((param_2 & 0xff00) == 0x1000) || ((param_2 & 0xff00) == 0)) {
    iVar2 = DAT_80201410;
  }
  else {
    iVar2 = DAT_80201414;
  }
  *(uint *)(param_2 + iVar2) = param_4;
                    /* WARNING: Could not recover jumptable at 0x8004ffb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
