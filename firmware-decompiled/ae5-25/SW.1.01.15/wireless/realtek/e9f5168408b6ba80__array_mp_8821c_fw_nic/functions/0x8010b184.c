// 功能：功能未能确认。
// 名称：FUN_8010b184
// 地址：0x8010b184
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8010b184(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;

  thunk_FUN_8003846e(1,1 << ((param_1 & 0xff) + 0x15 & 0x1f),param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
