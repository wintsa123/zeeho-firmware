// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80101418
// 地址：0x80101418
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x801014a0) */
/* WARNING: Removing unreachable block (ram,0x801014f4) */
/* WARNING: Removing unreachable block (ram,0x8010151c) */
/* WARNING: Removing unreachable block (ram,0x801014b6) */
/* WARNING: Removing unreachable block (ram,0x801014ce) */
/* WARNING: Removing unreachable block (ram,0x801014de) */
/* WARNING: Removing unreachable block (ram,0x801014c2) */
/* WARNING: Removing unreachable block (ram,0x80101510) */
/* WARNING: Removing unreachable block (ram,0x80101498) */
/* WARNING: Removing unreachable block (ram,0x80101524) */
/* WARNING: Removing unreachable block (ram,0x8010153a) */
/* WARNING: Removing unreachable block (ram,0x80101574) */
/* WARNING: Removing unreachable block (ram,0x80101540) */

void FUN_80101418(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((param_1 & 0xff) < 5) {
                    /* WARNING: Could not emulate address calculation at 0x80101436 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((param_1 & 0xff) * 4 + -0x7ffc21dc))();
    return;
  }
  DAT_80204545 = DAT_80204545 & 0xfc;
                    /* WARNING: Could not recover jumptable at 0x80101592. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
