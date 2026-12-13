// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80047a40
// 地址：0x80047a40
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80047a62) overlaps instruction at (ram,0x80047a5e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047a40(undefined4 param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = FUN_80047530(8);
  if (*(char *)(*(int *)(iVar1 + 0x46d8) + 1) != '\0') {
    FUN_800479c8(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x80047a82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
