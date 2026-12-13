// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80033758
// 地址：0x80033758
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80033774) overlaps instruction at (ram,0x80033772)
    */

void FUN_80033758(void)

{
  (*DAT_80207390)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
