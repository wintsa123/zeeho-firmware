// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800332b0
// 地址：0x800332b0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800332b0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = DAT_802044d8 >> 1 & 0xf;
  if ((((byte)(&DAT_802044e1)[uVar1 * 0x1e] >> 4 & 1) == 0) &&
     (iVar2 = (uVar1 + 0x7e8) * 2, ((byte)FUN_80100000[iVar2 + 2] >> 4 & 7) < 2)) {
    FUN_801031f0(param_1,uVar1,FUN_80100000[iVar2 + 3]);
  }
  else if (((byte)(&DAT_802044e1)[uVar1 * 0x1e] >> 3 & 1) == 0) {
    iVar2 = (*DAT_802075e8)(2);
    if (*(int *)(iVar2 + 0x7608) == 0) {
      (*(code *)0x0)();
    }
  }
  else {
    DAT_802044dc = 3;
  }
                    /* WARNING: Could not recover jumptable at 0x8003336c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
