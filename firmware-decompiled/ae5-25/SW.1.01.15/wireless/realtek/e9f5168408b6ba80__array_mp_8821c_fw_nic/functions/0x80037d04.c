// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80037d04
// 地址：0x80037d04
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80037d04(void)

{
  char cVar1;
  char *in_v0;
  byte bVar2;
  int iVar3;
  int unaff_s0;
  byte unaff_s1;
  uint in_stack_00000018;
  int in_stack_0000001c;
  char in_stack_00000020;
  byte in_stack_00000024;
  char in_stack_00000028;
  code *UNRECOVERED_JUMPTABLE;

  cVar1 = *in_v0;
  *(char *)(unaff_s0 + 0x28) = cVar1;
  if (*(byte *)(unaff_s0 + 0x32) < (byte)(&DAT_80207b68)[in_stack_0000001c]) {
    *(char *)(unaff_s0 + 0x28) = cVar1 + '\x04';
  }
  bVar2 = in_stack_00000020 + in_stack_00000028 * '\b' | 0x40;
  if (in_stack_00000018 < 3) {
    *_DAT_8003e5c0 = unaff_s1;
    *_DAT_8003e5cc = bVar2;
  }
  if ((DAT_80202cc3 & 4) != 0) {
    unaff_s1 = in_stack_00000024 | (byte)in_stack_0000001c;
  }
  iVar3 = in_stack_00000018 * 0x20;
  *(byte *)(iVar3 + _DAT_8003e590) = unaff_s1;
  *(byte *)(iVar3 + _DAT_8003e58c) = bVar2;
  *(undefined1 *)(iVar3 + _DAT_8003e5d0) = 1;
                    /* WARNING: Could not recover jumptable at 0x80037da2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
