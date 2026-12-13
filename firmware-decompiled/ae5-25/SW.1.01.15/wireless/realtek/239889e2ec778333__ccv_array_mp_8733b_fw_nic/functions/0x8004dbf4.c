// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004dbf4
// 地址：0x8004dbf4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004dc30) overlaps instruction at (ram,0x8004dc2e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004dbf4(char param_1,char param_2)

{
  uint uVar1;

  uVar1 = DAT_80201844;
  if (*DAT_8020183c != '\0') {
    *DAT_80201840 = *DAT_80201840 | DAT_80201844;
    _DAT_80206ba4 = (undefined1 *)((uint)_DAT_80206ba4 | uVar1);
    *_DAT_80206ba4 = (char)uVar1;
    return;
  }
  *DAT_8020183c = param_1;
  if (param_2 != '\0') {
    *pbRam80201848 = *pbRam80201848 ^ 0x80;
  }
  return;
}
