// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80037ac4
// 地址：0x80037ac4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80037b5e) overlaps instruction at (ram,0x80037b5a)
    */

void FUN_80037ac4(void)

{
  int iVar1;
  uint unaff_s0;
  code *UNRECOVERED_JUMPTABLE;

  do {
    iVar1 = unaff_s0 * 0x52;
    if (((&DAT_8020028d)[iVar1] & 0x80) == 0) {
      if ((&DAT_802002ad)[iVar1] != -1) {
        if ((byte)(&DAT_802002af)[iVar1] < 99) {
          (&DAT_802002af)[iVar1] = (&DAT_802002af)[iVar1] + 1;
        }
        else {
          (&DAT_802002af)[iVar1] = (&DAT_8020028d)[iVar1] & 0x80;
          (&DAT_802002ad)[iVar1] = 0xff;
        }
      }
      if ((&DAT_802002ae)[iVar1] != -1) {
        if ((byte)(&DAT_802002b0)[iVar1] < 99) {
          (&DAT_802002b0)[iVar1] = (&DAT_802002b0)[iVar1] + 1;
        }
        else {
          (&DAT_802002b0)[iVar1] = 0;
          (&DAT_802002ae)[iVar1] = 0xff;
        }
      }
      if ((unaff_s0 == 0) && ((DAT_80202e28 & 0x400) != 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_801064d4(0x8003ee44,DAT_802002ad,DAT_802002ae,DAT_802002af);
      }
    }
    unaff_s0 = unaff_s0 + 1 & 0xff;
    if (unaff_s0 == 0x80) {
                    /* WARNING: Could not recover jumptable at 0x80037b6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  } while( true );
}
