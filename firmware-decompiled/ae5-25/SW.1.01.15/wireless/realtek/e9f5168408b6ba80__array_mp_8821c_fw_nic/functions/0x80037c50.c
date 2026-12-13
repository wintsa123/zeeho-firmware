// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80037c50
// 地址：0x80037c50
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80037c50(void)

{
  char cVar1;
  byte bVar2;
  int extraout_v1;
  byte bVar3;
  int iVar4;
  byte unaff_s1;
  uint in_stack_00000018;
  int in_stack_0000001c;
  uint uStack00000020;
  byte in_stack_00000024;
  char in_stack_00000028;
  int in_stack_0000002c;
  code *UNRECOVERED_JUMPTABLE;

  iVar4 = in_stack_00000018 * 0x52;
  uStack00000020 = (byte)(&DAT_80203dd4)[in_stack_00000018 * 5] & 7;
  if (in_stack_0000002c == 0) {
    if ((&DAT_80200287)[iVar4] != (&DAT_8020026b)[iVar4]) {
      *(undefined2 *)(in_stack_00000018 * 8 + -0x7fdf80be) = 0;
    }
    (&DAT_8020028e)[iVar4] = (&DAT_8020028e)[iVar4] & 0xbf;
    (&DAT_8020026b)[iVar4] = unaff_s1;
    FUN_801071f4(in_stack_00000018);
    bVar2 = FUN_80107b70(0,0,in_stack_00000018);
    bVar3 = bVar2;
  }
  else {
    (&DAT_8020026b)[iVar4] = unaff_s1;
    (&DAT_8020028e)[iVar4] = (&DAT_8020028e)[iVar4] | 0x40;
    FUN_80107b70(0,0,in_stack_00000018);
    cVar1 = (&DAT_80207964)[extraout_v1];
    (&DAT_80200290)[iVar4] = cVar1;
    if ((byte)(&DAT_8020029a)[iVar4] < (byte)(&DAT_80207b68)[in_stack_0000001c]) {
      (&DAT_80200290)[iVar4] = cVar1 + '\x04';
    }
    bVar2 = 1;
    bVar3 = 0x40;
  }
  bVar3 = (char)uStack00000020 + in_stack_00000028 * '\b' | bVar3;
  if (in_stack_00000018 < 3) {
    *_DAT_8003e5c0 = unaff_s1;
    *_DAT_8003e5cc = bVar3;
  }
  if ((DAT_80202cc3 & 4) != 0) {
    unaff_s1 = in_stack_00000024 | (byte)in_stack_0000001c;
  }
  iVar4 = in_stack_00000018 * 0x20;
  *(byte *)(iVar4 + _DAT_8003e590) = unaff_s1;
  *(byte *)(iVar4 + _DAT_8003e58c) = bVar3;
  *(byte *)(iVar4 + _DAT_8003e5d0) = bVar2;
                    /* WARNING: Could not recover jumptable at 0x80037da2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
