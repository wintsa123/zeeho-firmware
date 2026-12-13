// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004df98
// 地址：0x8004df98
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004df98(undefined4 param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;

  if (param_2 == '\x01') {
    *DAT_802019b4 = *DAT_802019b4 & 0xfffffffe;
    *DAT_802019b8 = 0;
    *DAT_802019bc = *DAT_802019bc & 0xfffffff7;
    *DAT_802017dc = *DAT_802017dc & 0xfe;
    iVar2 = (*DAT_80200744)(2);
    **(uint **)(iVar2 + 0x17e8) = **(uint **)(iVar2 + 0x17e8) | 1;
  }
  else {
    *DAT_802017e8 = *DAT_802017e8 & 0xfffffffe;
    *DAT_802017dc = *DAT_802017dc | 1;
    iVar2 = (*DAT_80200744)(1);
    **(uint **)(iVar2 + 0x19bc) = **(uint **)(iVar2 + 0x19bc) | 8;
    *DAT_802019b4 = *DAT_802019b4 | 1;
    iVar2 = FUN_800405bc(1);
    uVar1 = DAT_802017a8;
    uVar4 = DAT_80201424;
    puVar3 = *(uint **)(iVar2 + 0x19c0);
    *puVar3 = *puVar3 & DAT_802017a8;
    *puVar3 = *puVar3 | uVar4;
    *puVar3 = *puVar3 & uVar1;
    uVar4 = *DAT_802019c4 & 0x7f;
    if (uVar4 != 2) {
      *DAT_802019c4 = uVar4 - 2 | *DAT_802019c4 & 0xffffff80;
    }
    *DAT_802019c4 = *DAT_802019c4 & 0xffffff80 | uVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x8004e0be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
