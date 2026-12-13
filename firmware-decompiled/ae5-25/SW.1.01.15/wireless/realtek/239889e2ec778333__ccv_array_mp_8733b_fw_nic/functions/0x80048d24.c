// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80048d24
// 地址：0x80048d24
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80048d3a) overlaps instruction at (ram,0x80048d36)
    */

void FUN_80048d24(void)

{
  FUN_8004fc70();
                    /* WARNING: Treating indirect jump as return */
  return;
}
