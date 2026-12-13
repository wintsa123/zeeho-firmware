// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800565cc
// 地址：0x800565cc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80056642) overlaps instruction at (ram,0x80056640)
    */

void FUN_800565cc(void)

{
  code *pcVar1;
  byte extraout_v1;
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_802070b5 & 3) == 0) {
    if (DAT_802070b6 < DAT_802070b5 >> 2) goto LAB_8005666a;
    DAT_802070b6 = DAT_802070b5 & 3;
  }
  if (((DAT_80205207 & 1) != 0) && (DAT_8020708f == '\0')) {
    DAT_802043f0 = DAT_8020708f;
    pcVar1 = (code *)(*DAT_8020069c)();
    pcVar1 = (code *)(*pcVar1)(7);
    (*pcVar1)(8);
    (*DAT_802006f0)(DAT_80205208);
    DAT_8020708f = '\x01';
    DAT_8020708d = extraout_v1 | 1;
  }
LAB_8005666a:
                    /* WARNING: Could not recover jumptable at 0x80056670. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
