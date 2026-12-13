// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801031f0
// 地址：0x801031f0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_801031f0(undefined1 param_1)

{
  int in_v1;
  code *UNRECOVERED_JUMPTABLE;

  if (((*(byte *)(in_v1 + 0x44d2) & 1) == 0) && ((DAT_8020837c & 1) == 0)) {
    (*DAT_80207428)(*(undefined1 *)(in_v1 + 0x4540),1,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x80103236. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
