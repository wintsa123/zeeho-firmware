// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80046364
// 地址：0x80046364
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80046370) overlaps instruction at (ram,0x8004636c)
    */

void FUN_80046364(void)

{
  FUN_800461a0();
                    /* WARNING: Treating indirect jump as return */
  return;
}
