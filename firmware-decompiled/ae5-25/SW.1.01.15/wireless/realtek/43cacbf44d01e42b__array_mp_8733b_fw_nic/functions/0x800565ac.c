// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800565ac
// 地址：0x800565ac
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80056622) overlaps instruction at (ram,0x80056620)
    */

void FUN_800565ac(void)

{
  code *pcVar1;
  byte extraout_v1;
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_8020709d & 3) == 0) {
    if (DAT_8020709e < DAT_8020709d >> 2) goto LAB_8005664a;
    DAT_8020709e = DAT_8020709d & 3;
  }
  if (((DAT_802051ef & 1) != 0) && (DAT_80207077 == '\0')) {
    DAT_802043d8 = DAT_80207077;
    pcVar1 = (code *)(*DAT_8020069c)();
    pcVar1 = (code *)(*pcVar1)(7);
    (*pcVar1)(8);
    (*DAT_802006f0)(DAT_802051f0);
    DAT_80207077 = '\x01';
    DAT_80207075 = extraout_v1 | 1;
  }
LAB_8005664a:
                    /* WARNING: Could not recover jumptable at 0x80056650. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
