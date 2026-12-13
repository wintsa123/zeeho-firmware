// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801055f4
// 地址：0x801055f4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801055f4(void)

{
  byte bVar1;
  uint uVar2;
  code *pcVar3;
  int extraout_v1;
  int extraout_v1_00;
  int iVar4;
  ushort *puVar5;
  undefined4 uVar6;
  uint unaff_s1;
  int in_stack_00000010;
  int iStack00000014;
  int iStack00000018;
  ushort *puStack0000001c;
  ushort *puStack00000020;
  int iStack00000024;
  code *UNRECOVERED_JUMPTABLE;

  iVar4 = in_stack_00000010;
  while( true ) {
    iVar4 = unaff_s1 + iVar4 * 8;
    uVar2 = _DAT_8003e4a8 >> (unaff_s1 & 0x1f);
    puStack00000020 = (ushort *)(&DAT_802040b4 + iVar4 * 0x10);
    puStack0000001c = (ushort *)(&DAT_802041b4 + iVar4 * 0x10);
    iStack00000014 = uVar2 + 3;
    iStack00000018 = uVar2 + 1;
    iStack00000024 = uVar2 + 0x23;
    do {
      puVar5 = puStack0000001c;
      (*DAT_802074d0)(puStack0000001c,0xffffffff,iStack00000014 + (uint)*puStack00000020 * 0x200);
      (*DAT_802074d0)(puStack00000020,0xffffffff,iStack00000018 + (uint)*puVar5 * 0x200);
      puStack00000020 = puStack00000020 + 1;
      iStack00000014 = iStack00000014 + 4;
      puStack0000001c = puStack0000001c + 1;
      iStack00000018 = iStack00000018 + 4;
    } while (iStack00000014 != iStack00000024);
    if ((unaff_s1 & 0xff) == 0) {
      bVar1 = (&DAT_802001d2)[(in_stack_00000010 + 0x7d5) * 8];
      uVar6 = 1;
    }
    else {
      bVar1 = (&DAT_8020407b)[in_stack_00000010 * 8];
      uVar6 = 0x400;
    }
    unaff_s1 = unaff_s1 + 1;
    uVar2 = unaff_s1 ^ 2;
    (*DAT_802074d0)(0xc94,uVar6,~(uint)bVar1);
    if (uVar2 == 0) break;
    pcVar3 = (code *)(*DAT_802074d0)(0x1b00,0xffffffff,_DAT_8003e498);
    (*pcVar3)(0x1b2c,0xffffffff,7);
    (*DAT_802074d0)(0x1b38,0xffffffff,*(undefined4 *)(extraout_v1 + -0x1cf0));
    pcVar3 = (code *)(*DAT_802074d0)(0x1b3c,0xffffffff,*(undefined4 *)(extraout_v1_00 + -0x1cf0));
    uVar2 = (*pcVar3)(0x1bcc,0xffffffff,0);
    if ((uVar2 & unaff_s1) == 0) {
      uVar6 = 3;
    }
    else {
      uVar6 = 1;
    }
    (*DAT_802074d0)(0x1b0c,0x3000,uVar6);
    iVar4 = in_stack_00000010;
    (*DAT_802074d0)(0x1bd4,in_stack_00000010,0x10);
  }
  pcVar3 = (code *)(*DAT_802074d0)(0x1bd8,0xffffffff,0);
  (*pcVar3)(0x1b0c,0x3000,0);
                    /* WARNING: Could not recover jumptable at 0x801056fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
