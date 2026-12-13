// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8010556c
// 地址：0x8010556c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010556c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  byte bVar1;
  code *in_v0;
  code *pcVar2;
  uint uVar3;
  int extraout_v1;
  int extraout_v1_00;
  int iVar4;
  ushort *puVar5;
  undefined4 uVar6;
  undefined *unaff_s0;
  uint unaff_s1;
  int iStack00000014;
  int iStack00000018;
  ushort *puStack0000001c;
  ushort *puStack00000020;
  code *UNRECOVERED_JUMPTABLE;

  while( true ) {
    (*in_v0)(0x1b2c,-param_2,7);
    (**(code **)(unaff_s0 + 0x74d0))(0x1b38,0xffffffff,*(undefined4 *)(extraout_v1 + -0x1cf0));
    pcVar2 = (code *)(**(code **)(unaff_s0 + 0x74d0))
                               (0x1b3c,0xffffffff,*(undefined4 *)(extraout_v1_00 + -0x1cf0));
    uVar3 = (*pcVar2)(0x1bcc,0xffffffff,0);
    if ((uVar3 & unaff_s1) == 0) {
      pcVar2 = *(code **)(unaff_s0 + 0x74d0);
      uVar6 = 3;
    }
    else {
      pcVar2 = *(code **)(unaff_s0 + 0x74d0);
      uVar6 = 1;
    }
    (*pcVar2)(0x1b0c,0x3000,uVar6);
    iVar4 = param_5;
    (*DAT_802074d0)(0x1bd4,param_5,0x10);
    iVar4 = unaff_s1 + iVar4 * 8;
    uVar3 = _DAT_8003e4a8 >> (unaff_s1 & 0x1f);
    puStack00000020 = (ushort *)(&DAT_802040b4 + iVar4 * 0x10);
    puStack0000001c = (ushort *)(&DAT_802041b4 + iVar4 * 0x10);
    iStack00000014 = uVar3 + 3;
    iStack00000018 = uVar3 + 1;
    do {
      puVar5 = puStack0000001c;
      (*DAT_802074d0)(puStack0000001c,0xffffffff,iStack00000014 + (uint)*puStack00000020 * 0x200);
      (*DAT_802074d0)(puStack00000020,0xffffffff,iStack00000018 + (uint)*puVar5 * 0x200);
      puStack00000020 = puStack00000020 + 1;
      iStack00000014 = iStack00000014 + 4;
      puStack0000001c = puStack0000001c + 1;
      iStack00000018 = iStack00000018 + 4;
    } while (iStack00000014 != uVar3 + 0x23);
    if ((unaff_s1 & 0xff) == 0) {
      bVar1 = (&DAT_802001d2)[(param_5 + 0x7d5) * 8];
      uVar6 = 1;
    }
    else {
      bVar1 = (&DAT_8020407b)[param_5 * 8];
      uVar6 = 0x400;
    }
    unaff_s1 = unaff_s1 + 1;
    uVar3 = unaff_s1 ^ 2;
    (*DAT_802074d0)(0xc94,uVar6,~(uint)bVar1);
    if (uVar3 == 0) break;
    unaff_s0 = &DAT_80200000;
    in_v0 = (code *)(*DAT_802074d0)(0x1b00,0xffffffff,_DAT_8003e498);
    param_2 = 1;
  }
  pcVar2 = (code *)(*DAT_802074d0)(0x1bd8,0xffffffff,0);
  (*pcVar2)(0x1b0c,0x3000,0);
                    /* WARNING: Could not recover jumptable at 0x801056fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
