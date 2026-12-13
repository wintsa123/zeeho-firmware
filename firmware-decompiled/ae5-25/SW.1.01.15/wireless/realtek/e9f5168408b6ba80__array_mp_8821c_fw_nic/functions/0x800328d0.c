// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800328d0
// 地址：0x800328d0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800328d0(void)

{
  int iVar1;
  code *pcVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = FUN_8003a7a4(_DAT_00007640);
  FUN_8003a7a4(*(undefined4 *)(iVar1 + 0x761c));
  pcVar2 = FUN_80100000;
  FUN_8003a7a4(FUN_80100000);
  FUN_8003a7a4(pcVar2 + 0x31f1);
                    /* WARNING: Could not recover jumptable at 0x80032906. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
