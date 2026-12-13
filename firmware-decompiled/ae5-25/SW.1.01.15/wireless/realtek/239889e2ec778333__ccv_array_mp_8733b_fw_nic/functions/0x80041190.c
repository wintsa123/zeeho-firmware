// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80041190
// 地址：0x80041190
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80041190(uint param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_18 [12];

  uVar3 = (param_1 & 0xff) << 0xb | DAT_802013fc;
  iVar4 = 0;
  do {
    *DAT_80201400 = uVar3;
    iVar1 = (*DAT_80200494)(0x69b,0x80,0,0x14,auStack_18);
    uVar3 = uVar3 + 0x100;
    puVar2 = (undefined4 *)(param_2 + iVar4);
    iVar4 = iVar4 + 4;
    *puVar2 = **(undefined4 **)(iVar1 + 0x1404);
  } while (iVar4 != 0x14);
                    /* WARNING: Could not recover jumptable at 0x800411f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
