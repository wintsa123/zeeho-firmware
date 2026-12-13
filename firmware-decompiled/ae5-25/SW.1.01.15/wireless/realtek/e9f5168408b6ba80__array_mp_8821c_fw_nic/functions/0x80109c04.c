// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80109c04
// 地址：0x80109c04
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80109c80) overlaps instruction at (ram,0x80109c7c)
    */

void FUN_80109c04(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  FUN_800329e8();
  func_0x8003b260();
  FUN_8003a944(0);
  iVar1 = FUN_80032fa8();
  if (iVar1 == 0) {
    FUN_80102e88();
  }
  FUN_8010215c();
                    /* WARNING: Could not recover jumptable at 0x80109c88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
