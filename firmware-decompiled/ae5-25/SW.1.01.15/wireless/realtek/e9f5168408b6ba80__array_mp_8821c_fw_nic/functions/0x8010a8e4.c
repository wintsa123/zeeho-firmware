// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8010a8e4
// 地址：0x8010a8e4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8010a8e4(undefined4 param_1,byte param_2,byte param_3,undefined4 param_4,byte param_5)

{
  undefined4 in_v0;
  int in_v1;
  int iVar1;
  int iVar2;
  undefined4 unaff_s0;
  undefined1 unaff_s1;
  int in_t8;
  int in_lo;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;

  iVar2 = in_lo + in_v1;
  *(byte *)(iVar2 + 0x104) = param_3 & *(byte *)(iVar2 + 0x104) | param_5;
  *(undefined4 *)(iVar2 + 0x114) = in_stack_00000028;
  *(undefined4 *)(iVar2 + 0x118) = in_stack_0000002c;
  *(undefined4 *)(iVar2 + 0x108) = in_stack_00000030;
  iVar1 = in_v1 + (in_t8 + 1) * 0x18;
  *(undefined4 *)(iVar1 + 0xf8) = in_v0;
  *(undefined4 *)(iVar1 + 0xf4) = unaff_s0;
  *(char *)(iVar2 + 0x106) = (char)in_v0;
  *(undefined1 *)(iVar2 + 0x107) = unaff_s1;
  *(byte *)(iVar2 + 0x104) = param_2 | *(byte *)(iVar2 + 0x104);
                    /* WARNING: Could not recover jumptable at 0x8010a942. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
