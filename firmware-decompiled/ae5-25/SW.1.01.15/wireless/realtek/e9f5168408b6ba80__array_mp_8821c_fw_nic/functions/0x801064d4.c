// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801064d4
// 地址：0x801064d4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x80106512) */

void FUN_801064d4(int param_1)

{
  char cVar1;
  code *in_v0;
  int unaff_s0;
  undefined1 unaff_s1;
  int in_lo;
  code *UNRECOVERED_JUMPTABLE;

  cVar1 = (*in_v0)(param_1 + in_lo);
  *(undefined1 *)(unaff_s0 + 0xec5) = unaff_s1;
  *(char *)(unaff_s0 + 0xec3) = cVar1 + '\x01';
  if (*(char *)(unaff_s0 + 0xec3) == '\x10') {
    *(undefined1 *)(unaff_s0 + 0xec3) = 0;
  }
                    /* WARNING (jumptable): Read-only address (ram,0x80100ec4) is written */
                    /* WARNING: Read-only address (ram,0x80100ec4) is written */
                    /* WARNING: Read-only address (ram,0x80100ec4) is written */
  uRam80100ec4 = 0x31;
                    /* WARNING (jumptable): Read-only address (ram,0x80102ca9) is written */
                    /* WARNING: Read-only address (ram,0x80102ca9) is written */
  uRam80102ca9 = 0xf0;
  DAT_80200254 = DAT_80200254 | 4;
                    /* WARNING: Could not recover jumptable at 0x8010654e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
