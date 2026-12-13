// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80039a4c
// 地址：0x80039a4c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80039a4c(undefined4 param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;

  uVar4 = _DAT_8003e314;
  if (param_2 == 1) {
    pcVar1 = (code *)(*DAT_802074d0)(0x948,_DAT_8003e314,2);
    iVar2 = (*pcVar1)(0x94c,uVar4,2);
    uVar4 = *(undefined4 *)(iVar2 + -0x1ba8);
    uVar3 = 0;
  }
  else {
    if (param_2 == 2) {
      pcVar1 = (code *)(*DAT_802074d0)(0x948,_DAT_8003e314,2);
      iVar2 = (*pcVar1)(0x94c,uVar4,1);
      uVar4 = *(undefined4 *)(iVar2 + -0x1ba8);
      pcVar1 = (code *)(*DAT_802074d0)(0xc20,uVar4,0);
      uVar3 = 1;
      goto LAB_80039b30;
    }
    pcVar1 = (code *)(*DAT_802074d0)(0x948,_DAT_8003e314,2);
    iVar2 = (*pcVar1)(0x94c,uVar4,2);
    uVar4 = *(undefined4 *)(iVar2 + -0x1ba8);
    uVar3 = 1;
  }
  pcVar1 = (code *)(*DAT_802074d0)(0xc20,uVar4,uVar3);
  uVar3 = 0;
LAB_80039b30:
  (*pcVar1)(0x8f0,uVar4,uVar3);
                    /* WARNING: Could not recover jumptable at 0x80039b3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
