// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800329f8
// 地址：0x800329f8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800329f8(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  (*DAT_80207430)(*(undefined2 *)
                   ((*(byte *)(param_1 + 0x44d8) >> 1 & 0xf) * 0x1e + param_1 + 0x44e4),0,0xff);
                    /* WARNING: Could not recover jumptable at 0x80032a38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
