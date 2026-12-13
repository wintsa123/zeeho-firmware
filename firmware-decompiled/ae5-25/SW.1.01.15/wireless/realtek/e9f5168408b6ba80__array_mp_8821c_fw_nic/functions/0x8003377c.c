// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8003377c
// 地址：0x8003377c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8003379e) overlaps instruction at (ram,0x8003379c)
    */

void FUN_8003377c(void)

{
  int iVar1;

  iVar1 = (*DAT_80207390)();
  *(byte *)(iVar1 + 0x4a8d) = *(byte *)(iVar1 + 0x4a8d) & 0xdf;
                    /* WARNING: Treating indirect jump as return */
  return;
}
