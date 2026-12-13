// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80056d44
// 地址：0x80056d44
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80056e10) overlaps instruction at (ram,0x80056e0c)
    */

void FUN_80056d44(void)

{
  byte bVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  bVar1 = DAT_802051ef;
  if ((DAT_802051ef & 1) != 0) {
    if ((DAT_802051f3 & 0x40) != 0) {
      if (DAT_802006ec == (code *)0x0) goto code_r0x80056e1c;
      (*DAT_802006ec)();
    }
    if (DAT_80207077 != '\x01') {
      if (DAT_80207077 == '\0') {
        bVar1 = DAT_8020709f & 1;
        if ((DAT_8020709f & 1) != 0) {
          bVar1 = 0;
        }
        DAT_80207074 = bVar1 + 0x80 | DAT_80207074;
        iVar2 = FUN_80049b30(0x800564bd);
        (**(code **)(iVar2 + 0x6f8))();
      }
      else if (((DAT_80207077 == '\x05') && ((bVar1 & 0x30) != 0x20)) && ((DAT_8020709f & 1) == 0))
      {
        bVar1 = (*DAT_802001a8)(1,DAT_80201410);
        DAT_8020709f = bVar1 & 1;
      }
    }
  }
code_r0x80056e1c:
                    /* WARNING: Could not recover jumptable at 0x80056e22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
