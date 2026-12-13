// 功能：功能未能确认；可见将 1 写入 DAT_8020406c 的操作。
// 名称：FUN_80044de0
// 地址：0x80044de0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80044de0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;

  DAT_8020406c = 1;
  DAT_80204080 = 1;
  FUN_80040e3c(4,0x80044ff1,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
