// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80037998
// 地址：0x80037998
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80037a02) overlaps instruction at (ram,0x800379fe)
    */

void FUN_80037998(uint param_1,byte param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;

  if (param_2 != 0xff) {
    uVar1 = (*DAT_80207528)(param_2 & 0x7f);
    if ((DAT_80202e28 & 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_801064d4(0x8003ee20,param_2,
                   (&DAT_802002ad)
                   [(param_1 & 0xff) * 0x52 -
                    ((int)((uint)((ulonglong)uVar1 >> 0x20) | (uint)uVar1) >> 0x1f)]);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80037a2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
