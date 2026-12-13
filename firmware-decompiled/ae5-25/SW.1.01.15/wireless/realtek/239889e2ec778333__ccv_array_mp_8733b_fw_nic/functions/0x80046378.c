// 功能：功能未能确认。
// 名称：FUN_80046378
// 地址：0x80046378
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80046378(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 unaff_retaddr;

  *param_1 = param_2;
  param_1[1] = param_3;
  (*DAT_80200178)(param_1 + 2,param_4,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
