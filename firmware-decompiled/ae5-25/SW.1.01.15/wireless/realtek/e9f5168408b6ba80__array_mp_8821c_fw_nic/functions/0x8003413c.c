// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8003413c
// 地址：0x8003413c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8003413c(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;

  if (param_3 != -1) {
    if (((param_2 & 0xff00) == 0x1000) || ((param_2 & 0xff00) == 0)) {
      iVar2 = _DAT_8003e2e0;
    }
    else {
      iVar2 = _DAT_8003e2e4;
    }
    uVar1 = *(uint *)(param_2 + iVar2);
    uVar3 = (*DAT_802074b0)(param_3);
    param_4 = param_4 << ((uint)uVar3 & 0x1f) | ~(uint)((ulonglong)uVar3 >> 0x20) & uVar1;
  }
  if (((param_2 & 0xff00) == 0x1000) || ((param_2 & 0xff00) == 0)) {
    iVar2 = _DAT_8003e2e0;
  }
  else {
    iVar2 = _DAT_8003e2e4;
  }
  *(uint *)(param_2 + iVar2) = param_4;
                    /* WARNING: Could not recover jumptable at 0x800341ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
