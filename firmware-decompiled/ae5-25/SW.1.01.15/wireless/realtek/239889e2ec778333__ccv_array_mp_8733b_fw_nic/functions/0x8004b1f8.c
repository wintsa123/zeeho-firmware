// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004b1f8
// 地址：0x8004b1f8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004b24a) overlaps instruction at (ram,0x8004b248)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004b1f8(void)

{
  short sVar1;

  *DAT_8020180c = 0x8004b1f9;
  sVar1 = 0;
  while( true ) {
    if (*DAT_80201c48 == *DAT_80201c48) {
      return;
    }
    if (sVar1 == 100) break;
    sVar1 = sVar1 + 1;
  }
  *DAT_80201840 = *DAT_80201840 | 0x40;
  _DAT_80206ba4 = _DAT_80206ba4 | 0x40;
  return;
}
