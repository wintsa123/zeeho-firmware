// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80106314
// 地址：0x80106314
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x8010637c) */
/* WARNING: Removing unreachable block (ram,0x801063aa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80106314(void)

{
  code *UNRECOVERED_JUMPTABLE;

  *_DAT_8003e2b0 = 0x80036315;
  if ((*_DAT_8003e6d0 & _DAT_8003e358) == 0) {
    FUN_80036298(&LAB_8010c062);
                    /* WARNING (jumptable): Read-only address (ram,0x80100ec2) is written */
                    /* WARNING: Read-only address (ram,0x80100ec2) is written */
                    /* WARNING: Read-only address (ram,0x80100ec2) is written */
    uRam80100ec2 = 0xd5;
    DAT_80200254 = DAT_80200254 | 4;
  }
                    /* WARNING: Could not recover jumptable at 0x801063b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
