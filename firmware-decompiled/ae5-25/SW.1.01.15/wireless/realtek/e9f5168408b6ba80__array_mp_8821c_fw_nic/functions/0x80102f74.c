// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80102f74
// 地址：0x80102f74
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80102fa0) overlaps instruction at (ram,0x80102f9c)
    */

void FUN_80102f74(undefined1 param_1)

{
  int in_v0;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((in_v0 != 0) && (iVar1 = FUN_800329e8(), iVar1 != 0)) {
    FUN_800329f8(param_1);
  }
  FUN_800329a4();
  FUN_80032f18(param_1,DAT_80207db9);
                    /* WARNING: Could not recover jumptable at 0x80102fa6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
