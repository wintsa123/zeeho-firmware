// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800592cc
// 地址：0x800592cc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800592fc) overlaps instruction at (ram,0x800592f8)
    */

void FUN_800592cc(void)

{
  if ((DAT_80206ba8 & 1) != 0) {
    DAT_80206ba4 = DAT_80206ba4 | 1;
  }
  FUN_8004fb84();
                    /* WARNING: Treating indirect jump as return */
  return;
}
