// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80109a3c
// 地址：0x80109a3c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80109a48) overlaps instruction at (ram,0x80109a44)
    */

void FUN_80109a3c(uint param_1)

{
  uint in_v0;
  code *UNRECOVERED_JUMPTABLE;

  FUN_80102034(param_1 & in_v0);
                    /* WARNING: Could not recover jumptable at 0x80109a4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
