// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004182c
// 地址：0x8004182c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004182c(undefined1 param_1)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  undefined *puVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;

  if (((DAT_80206dad & 4) == 0) && (DAT_80206e4b != '\0')) {
    *DAT_80201444 = *DAT_80201444 + '\x01';
  }
  if (((DAT_80206dad & 4) == 0) && (DAT_80206e4b == '\0')) {
    (*DAT_8020021c)(1,3);
    puVar5 = &DAT_80200000;
  }
  else {
    (*DAT_8020021c)(param_1,0xc);
    iVar2 = FUN_8004156c(1);
    uVar1 = DAT_80206bc2;
    pcVar3 = *(code **)(iVar2 + 0x3b8);
    uVar6 = 0x7f;
    uVar4 = (*DAT_802003bc)(DAT_80206bc2,0x7f);
    iVar2 = (*pcVar3)(uVar1,uVar6 & uVar4);
    uVar1 = DAT_80206bc2;
    pcVar3 = *(code **)(iVar2 + 0x3b8);
    uVar6 = 0xdf;
    uVar4 = (*DAT_802003bc)(DAT_80206bc2,0xdf);
    iVar2 = (*pcVar3)(uVar1,uVar6 & uVar4);
    puVar5 = (undefined *)(**(code **)(iVar2 + 0x468))(0xc);
  }
  (**(code **)(puVar5 + 0x214))(0xff,0,0);
                    /* WARNING: Could not recover jumptable at 0x80041918. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
