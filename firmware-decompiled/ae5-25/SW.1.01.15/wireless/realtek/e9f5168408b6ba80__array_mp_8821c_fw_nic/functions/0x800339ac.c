// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800339ac
// 地址：0x800339ac
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80033a0e) overlaps instruction at (ram,0x80033a0a)
    */

void FUN_800339ac(uint param_1)

{
  if ((param_1 & 0xff) < 5) {
                    /* WARNING: Could not emulate address calculation at 0x800339c6 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((param_1 & 0xff) * 4 + -0x7ffc1d8c))();
    return;
  }
  func_0x8003bb88();
                    /* WARNING: Treating indirect jump as return */
  return;
}
