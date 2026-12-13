// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80102f94
// 地址：0x80102f94
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x80102ffc) */
/* WARNING: Removing unreachable block (ram,0x8010302a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80102f94(void)

{
  code *UNRECOVERED_JUMPTABLE;

  *_DAT_800371f8 = 0x80032f95;
  if ((*_DAT_80037390 & _DAT_800372f4) == 0) {
    func_0x80032f18(0x801080f2);
                    /* WARNING (jumptable): Read-only address (ram,0x80100ec2) is written */
                    /* WARNING: Read-only address (ram,0x80100ec2) is written */
                    /* WARNING: Read-only address (ram,0x80100ec2) is written */
    uRam80100ec2 = 0x8f;
    DAT_80200254 = DAT_80200254 | 4;
  }
                    /* WARNING: Could not recover jumptable at 0x80103038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
