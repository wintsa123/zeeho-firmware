// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80101e04
// 地址：0x80101e04
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80101e28) overlaps instruction at (ram,0x80101e24)
    */

void FUN_80101e04(uint param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  param_1 = param_1 & 0xff;
  FUN_8003a23c(param_1,param_2,param_3);
  if (param_1 < 0x10) {
                    /* WARNING: Could not emulate address calculation at 0x80101e50 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 * 4 + -0x7ffc1dfc))();
    return;
  }
  DAT_802042fb = param_4;
                    /* WARNING: Treating indirect jump as return */
  return;
}
