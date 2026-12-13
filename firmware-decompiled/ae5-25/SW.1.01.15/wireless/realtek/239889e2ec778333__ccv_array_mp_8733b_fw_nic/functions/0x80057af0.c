// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80057af0
// 地址：0x80057af0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80057b08) overlaps instruction at (ram,0x80057b04)
    */

void FUN_80057af0(undefined4 param_1)

{
  FUN_800579fc();
  FUN_80057a64(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
