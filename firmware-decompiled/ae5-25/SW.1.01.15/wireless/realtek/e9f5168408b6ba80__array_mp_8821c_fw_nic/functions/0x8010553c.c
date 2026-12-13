// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8010553c
// 地址：0x8010553c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010553c(uint param_1)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  int extraout_v1;
  int extraout_v1_00;
  int iVar4;
  ushort *puVar5;
  undefined4 uVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;
  int iStack_24;
  int iStack_20;
  ushort *puStack_1c;
  ushort *puStack_18;

  param_1 = param_1 & 0xff;
  uVar7 = 0;
  do {
    pcVar2 = (code *)(*DAT_802074d0)(0x1b00,0xffffffff,_DAT_8003e498);
    (*pcVar2)(0x1b2c,0xffffffff,7);
    (*DAT_802074d0)(0x1b38,0xffffffff,*(undefined4 *)(extraout_v1 + -0x1cf0));
    pcVar2 = (code *)(*DAT_802074d0)(0x1b3c,0xffffffff,*(undefined4 *)(extraout_v1_00 + -0x1cf0));
    uVar3 = (*pcVar2)(0x1bcc,0xffffffff,0);
    if ((uVar3 & uVar7) == 0) {
      uVar6 = 3;
    }
    else {
      uVar6 = 1;
    }
    (*DAT_802074d0)(0x1b0c,0x3000,uVar6);
    uVar3 = param_1;
    (*DAT_802074d0)(0x1bd4,param_1,0x10);
    iVar4 = uVar7 + uVar3 * 8;
    uVar3 = _DAT_8003e4a8 >> (uVar7 & 0x1f);
    puStack_18 = (ushort *)(&DAT_802040b4 + iVar4 * 0x10);
    puStack_1c = (ushort *)(&DAT_802041b4 + iVar4 * 0x10);
    iStack_24 = uVar3 + 3;
    iStack_20 = uVar3 + 1;
    do {
      puVar5 = puStack_1c;
      (*DAT_802074d0)(puStack_1c,0xffffffff,iStack_24 + (uint)*puStack_18 * 0x200);
      (*DAT_802074d0)(puStack_18,0xffffffff,iStack_20 + (uint)*puVar5 * 0x200);
      puStack_18 = puStack_18 + 1;
      iStack_24 = iStack_24 + 4;
      puStack_1c = puStack_1c + 1;
      iStack_20 = iStack_20 + 4;
    } while (iStack_24 != uVar3 + 0x23);
    if ((uVar7 & 0xff) == 0) {
      bVar1 = (&DAT_802001d2)[(param_1 + 0x7d5) * 8];
      uVar6 = 1;
    }
    else {
      bVar1 = (&DAT_8020407b)[param_1 * 8];
      uVar6 = 0x400;
    }
    uVar7 = uVar7 + 1;
    uVar3 = uVar7 ^ 2;
    (*DAT_802074d0)(0xc94,uVar6,~(uint)bVar1);
  } while (uVar3 != 0);
  pcVar2 = (code *)(*DAT_802074d0)(0x1bd8,0xffffffff,0);
  (*pcVar2)(0x1b0c,0x3000,0);
                    /* WARNING: Could not recover jumptable at 0x801056fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
