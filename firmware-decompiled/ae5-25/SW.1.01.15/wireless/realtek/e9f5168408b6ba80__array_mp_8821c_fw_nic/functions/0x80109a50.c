// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80109a50
// 地址：0x80109a50
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80109aa6) overlaps instruction at (ram,0x80109aa2)
    */

void FUN_80109a50(undefined1 param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  func_0x8003c914(param_1);
  FUN_80033128(0);
  iVar1 = FUN_800328d0();
  if (*(char *)(iVar1 + 0x7eeb) == '\0') {
    iVar1 = FUN_80035924();
    (**(code **)(iVar1 + 0x739c))();
  }
  FUN_80102034(param_1);
                    /* WARNING: Could not recover jumptable at 0x80109aac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
