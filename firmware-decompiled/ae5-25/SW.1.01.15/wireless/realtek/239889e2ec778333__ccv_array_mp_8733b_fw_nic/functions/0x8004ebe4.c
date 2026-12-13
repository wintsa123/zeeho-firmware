// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004ebe4
// 地址：0x8004ebe4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004ec50) overlaps instruction at (ram,0x8004ec4c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004ebe4(void)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (DAT_802052a7 != DAT_802052a6) {
    cVar1 = FUN_8004e8a4(*(undefined1 *)((DAT_802052a6 + 0x25) * 8 + -0x7fdfaec2),
                         (uint)DAT_802052a6 * 8 + -0x7fdfad99);
    DAT_802052a6 = cVar1 + 1;
    if (DAT_802052a7 != DAT_802052a6) {
      _DAT_802051b8 = _DAT_802051b8 | 2;
    }
    if (DAT_802052a6 == 8) {
      DAT_802052a6 = 0;
    }
  }
  FUN_8004e220();
                    /* WARNING: Could not recover jumptable at 0x8004ec56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
