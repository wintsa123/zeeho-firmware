// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8010735c
// 地址：0x8010735c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x8010739c) */
/* WARNING: Removing unreachable block (ram,0x801073a8) */
/* WARNING: Removing unreachable block (ram,0x801074d2) */
/* WARNING: Removing unreachable block (ram,0x801073ae) */
/* WARNING: Removing unreachable block (ram,0x801073b4) */
/* WARNING: Removing unreachable block (ram,0x801074da) */
/* WARNING: Removing unreachable block (ram,0x801073a0) */
/* WARNING: Removing unreachable block (ram,0x801073a6) */
/* WARNING: Removing unreachable block (ram,0x801074c2) */
/* WARNING: Removing unreachable block (ram,0x801073cc) */
/* WARNING: Removing unreachable block (ram,0x8010737c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010735c(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *unaff_s0;
  int in_t8;
  code *UNRECOVERED_JUMPTABLE;

  if (in_t8 != 0) {
    if (param_1 != 0x62) {
      *_DAT_8003e36c = *_DAT_8003e36c | 1;
      *_DAT_8003e2b8 = (char)param_1;
      uVar1 = 0xe;
      goto LAB_80107532;
    }
    param_1 = param_2;
  }
  uVar1 = 0;
LAB_80107532:
  *unaff_s0 = uVar1;
                    /* WARNING: Could not recover jumptable at 0x8010753a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}
