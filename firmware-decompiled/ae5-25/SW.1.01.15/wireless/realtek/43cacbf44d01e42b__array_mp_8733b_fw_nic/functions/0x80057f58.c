// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80057f58
// 地址：0x80057f58
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80057f6e) overlaps instruction at (ram,0x80057f6a)
    */

void FUN_80057f58(void)

{
  FUN_80057ed8();
                    /* WARNING: Treating indirect jump as return */
  return;
}
