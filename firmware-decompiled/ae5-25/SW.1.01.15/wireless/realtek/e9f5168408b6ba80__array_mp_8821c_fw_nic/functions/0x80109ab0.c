// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80109ab0
// 地址：0x80109ab0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80109ad6) overlaps instruction at (ram,0x80109ad2)
    */

void FUN_80109ab0(void)

{
  FUN_80103744();
                    /* WARNING: Treating indirect jump as return */
  return;
}
