// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80103b5c
// 地址：0x80103b5c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x80103bec) */
/* WARNING: Removing unreachable block (ram,0x80103c26) */
/* WARNING: Removing unreachable block (ram,0x80103c2a) */
/* WARNING: Removing unreachable block (ram,0x80103c36) */
/* WARNING: Removing unreachable block (ram,0x80103c4c) */
/* WARNING: Removing unreachable block (ram,0x80103c5c) */
/* WARNING: Removing unreachable block (ram,0x80103c02) */
/* WARNING: Removing unreachable block (ram,0x80103c40) */
/* WARNING: Removing unreachable block (ram,0x80103c1e) */
/* WARNING: Removing unreachable block (ram,0x80103be4) */
/* WARNING: Removing unreachable block (ram,0x80103c72) */
/* WARNING: Removing unreachable block (ram,0x80103c8e) */
/* WARNING: Removing unreachable block (ram,0x80103cc8) */
/* WARNING: Removing unreachable block (ram,0x80103c94) */

void FUN_80103b5c(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((param_1 & 0xff) < 5) {
                    /* WARNING: Could not emulate address calculation at 0x80103b7a */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((param_1 & 0xff) * 4 + -0x7ffc224c))();
    return;
  }
  DAT_80204545 = DAT_80204545 & 0xf8;
                    /* WARNING: Could not recover jumptable at 0x80103ce6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
