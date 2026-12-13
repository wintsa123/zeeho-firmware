// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80037d30
// 地址：0x80037d30
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80037d30(byte param_1,char param_2)

{
  undefined1 in_v0;
  char in_v1;
  int iVar1;
  byte unaff_s1;
  uint in_stack_00000018;
  byte in_stack_0000001c;
  byte in_stack_00000024;
  code *UNRECOVERED_JUMPTABLE;

  param_1 = param_2 + in_v1 | param_1;
  if (in_stack_00000018 < 3) {
    *_DAT_8003e5c0 = unaff_s1;
    *_DAT_8003e5cc = param_1;
  }
  if ((DAT_80202cc3 & 4) != 0) {
    unaff_s1 = in_stack_00000024 | in_stack_0000001c;
  }
  iVar1 = in_stack_00000018 * 0x20;
  *(byte *)(iVar1 + _DAT_8003e590) = unaff_s1;
  *(byte *)(iVar1 + _DAT_8003e58c) = param_1;
  *(undefined1 *)(iVar1 + _DAT_8003e5d0) = in_v0;
                    /* WARNING: Could not recover jumptable at 0x80037da2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
