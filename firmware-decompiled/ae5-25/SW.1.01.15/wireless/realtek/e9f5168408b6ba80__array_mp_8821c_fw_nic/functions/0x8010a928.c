// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8010a928
// 地址：0x8010a928
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8010a928(int param_1,byte param_2)

{
  byte in_v0;
  code *UNRECOVERED_JUMPTABLE;

  *(byte *)(param_1 + 0x104) = param_2 | in_v0;
                    /* WARNING: Could not recover jumptable at 0x8010a942. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
