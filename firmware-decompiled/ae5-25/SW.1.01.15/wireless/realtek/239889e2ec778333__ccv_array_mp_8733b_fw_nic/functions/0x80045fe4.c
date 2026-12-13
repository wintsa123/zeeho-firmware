// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80045fe4
// 地址：0x80045fe4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80045fe4(uint param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_18 [12];

  uVar3 = (param_1 & 0xff) << 3 | DAT_802013fc;
  iVar4 = 0;
  do {
    *DAT_80201494 = uVar3;
    iVar1 = (*DAT_80200494)(0x673,0x80,0,0x14,auStack_18);
    uVar3 = uVar3 + 1;
    puVar2 = (undefined4 *)(param_2 + iVar4);
    iVar4 = iVar4 + 4;
    *puVar2 = **(undefined4 **)(iVar1 + 0x18ec);
  } while (iVar4 != 0x18);
                    /* WARNING: Could not recover jumptable at 0x80046042. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
