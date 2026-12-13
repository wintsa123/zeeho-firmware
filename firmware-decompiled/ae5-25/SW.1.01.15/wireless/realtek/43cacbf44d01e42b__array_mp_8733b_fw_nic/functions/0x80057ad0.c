// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80057ad0
// 地址：0x80057ad0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80057ae8) overlaps instruction at (ram,0x80057ae4)
    */

void FUN_80057ad0(undefined4 param_1)

{
  FUN_800579dc();
  FUN_80057a44(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
