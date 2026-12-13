// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800591b4
// 地址：0x800591b4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800591fe) overlaps instruction at (ram,0x800591fa)
    */

void FUN_800591b4(void)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((((DAT_802051b7 & 0x7f) != 2) && ((DAT_802051b8 & 0xf0) != 0)) && ((DAT_802051b8 & 0xf0) == 0)
     ) {
    FUN_80041688();
  }
  FUN_80043ac0(0xc,0,DAT_80206ba9);
                    /* WARNING: Could not recover jumptable at 0x80059206. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
