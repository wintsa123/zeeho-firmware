// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80056d64
// 地址：0x80056d64
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80056e30) overlaps instruction at (ram,0x80056e2c)
    */

void FUN_80056d64(void)

{
  byte bVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  bVar1 = DAT_80205207;
  if ((DAT_80205207 & 1) != 0) {
    if ((DAT_8020520b & 0x40) != 0) {
      if (DAT_802006ec == (code *)0x0) goto code_r0x80056e3c;
      (*DAT_802006ec)();
    }
    if (DAT_8020708f != '\x01') {
      if (DAT_8020708f == '\0') {
        bVar1 = DAT_802070b7 & 1;
        if ((DAT_802070b7 & 1) != 0) {
          bVar1 = 0;
        }
        DAT_8020708c = bVar1 + 0x80 | DAT_8020708c;
        iVar2 = FUN_80049b30(0x800564dd);
        (**(code **)(iVar2 + 0x6f8))();
      }
      else if (((DAT_8020708f == '\x05') && ((bVar1 & 0x30) != 0x20)) && ((DAT_802070b7 & 1) == 0))
      {
        bVar1 = (*DAT_802001a8)(1,DAT_80201418);
        DAT_802070b7 = bVar1 & 1;
      }
    }
  }
code_r0x80056e3c:
                    /* WARNING: Could not recover jumptable at 0x80056e42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
