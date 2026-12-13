// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004dbd4
// 地址：0x8004dbd4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004dc10) overlaps instruction at (ram,0x8004dc0e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004dbd4(char param_1,char param_2)

{
  uint uVar1;

  uVar1 = DAT_8020183c;
  if (*DAT_80201834 != '\0') {
    *DAT_80201838 = *DAT_80201838 | DAT_8020183c;
    _DAT_80206b8c = (undefined1 *)((uint)_DAT_80206b8c | uVar1);
    *_DAT_80206b8c = (char)uVar1;
    return;
  }
  *DAT_80201834 = param_1;
  if (param_2 != '\0') {
    *pbRam80201840 = *pbRam80201840 ^ 0x80;
  }
  return;
}
