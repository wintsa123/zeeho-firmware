// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8003248c
// 地址：0x8003248c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8003248c(int param_1,byte param_2)

{
  code *pcVar1;
  int iVar2;
  int extraout_v1;
  int extraout_v1_00;
  undefined4 uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;

  if (*(char *)(param_1 + 0xb) == '\0') {
    FUN_801020cc(param_1,0,0x18,_DAT_8003731c);
    if (param_2 < 0xf) {
      pcVar1 = (code *)(*DAT_802074d0)(0x808,_DAT_800372d0,1);
      (*pcVar1)(0x454,0x80,0);
      pcVar1 = (code *)(*DAT_802074d0)(0xa80,*(undefined4 *)(extraout_v1 + 0x72f4),0);
      iVar2 = (*pcVar1)(0x814,0xfc00,0xf);
      uVar4 = *(uint *)(iVar2 + 0x733c) & 0x80030000;
      if (DAT_80208299 == '\0') {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      if (param_2 < 0x24) goto LAB_800325d0;
      pcVar1 = (code *)(*DAT_802074d0)(0xa80,_DAT_800372f4,1);
      (*pcVar1)(0x454,0x80,1);
      pcVar1 = (code *)(*DAT_802074d0)(0x808,*(undefined4 *)(extraout_v1_00 + 0x72d0),0);
      iVar2 = (*pcVar1)(0x814,0xfc00,0xf);
      uVar3 = 2;
      uVar4 = *(uint *)(iVar2 + 0x733c) & 0x80030000 | _DAT_80037340;
    }
    iVar2 = FUN_80031da8(param_1,uVar3);
    iVar2 = FUN_801020f8(param_1,param_2,0x18,*(undefined4 *)(iVar2 + 0x731c),uVar4);
    if (iVar2 != 0) {
      FUN_80101fcc(param_1);
    }
  }
LAB_800325d0:
                    /* WARNING: Could not recover jumptable at 0x800325d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
