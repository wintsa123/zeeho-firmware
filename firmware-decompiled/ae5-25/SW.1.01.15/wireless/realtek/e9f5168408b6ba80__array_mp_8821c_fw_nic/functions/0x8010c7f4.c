// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8010c7f4
// 地址：0x8010c7f4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8010c866) overlaps instruction at (ram,0x8010c864)
    */

void FUN_8010c7f4(void)

{
  uint uVar1;
  int extraout_v1;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = (uint)DAT_8020453c;
  if ((uVar1 & 0x7f) != 2) {
    uVar1 = (uint)DAT_8020453d;
    if (((DAT_8020453d & 0xf0) != 0) && ((DAT_8020453d & 0xf0) == 0)) {
      FUN_80032430();
      (*DAT_80207428)(0xc,0,0);
      uVar1 = extraout_v1 + 0x7ce8;
    }
  }
  (*DAT_80207428)(0xc,0,*(undefined1 *)(uVar1 + 0x695));
                    /* WARNING: Could not recover jumptable at 0x8010c86e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
