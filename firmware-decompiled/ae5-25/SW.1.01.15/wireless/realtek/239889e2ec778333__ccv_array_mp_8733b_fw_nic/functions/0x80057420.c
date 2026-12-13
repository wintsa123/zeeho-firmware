// 功能：功能未能确认。
// 名称：FUN_80057420
// 地址：0x80057420
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80057420(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  undefined1 local_18 [2];
  undefined1 local_16;
  undefined2 local_a;

  local_18[0] = 0x22;
  local_a = 1;
  local_16 = param_1;
  (*DAT_80200520)(local_18,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
