// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80032a10
// 地址：0x80032a10
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80032a10(int param_1)

{
  int in_lo;
  code *UNRECOVERED_JUMPTABLE;

  (*DAT_80207430)(*(undefined2 *)(in_lo + param_1 + 0x431c),0,0xff);
                    /* WARNING: Could not recover jumptable at 0x80032a38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
