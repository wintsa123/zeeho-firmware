// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80034d74
// 地址：0x80034d74
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80034d74(undefined1 param_1)

{
  int in_v0;
  int in_v1;
  code *UNRECOVERED_JUMPTABLE;

  *(undefined1 *)(in_v0 + 0x670) = param_1;
  *(undefined1 *)(in_v0 + 0x671) = param_1;
  *(undefined1 *)(in_v0 + 0x66a) = param_1;
  *(undefined1 *)(in_v0 + 0x66b) = param_1;
  *(undefined1 *)(in_v0 + 0x66c) = param_1;
  *(undefined1 *)(in_v1 + 0x407a) = 1;
  *(undefined1 *)(in_v1 + 0x407b) = 1;
  *(undefined4 *)(in_v1 + 0x40ac) = *(undefined4 *)(in_v1 + 0x4058);
                    /* WARNING: Could not recover jumptable at 0x80034dd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
