// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_80050000
// 地址：0x80050000
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80050000(undefined4 param_1,undefined1 param_2)

{
  code *pcVar1;
  undefined4 unaff_retaddr;

  pcVar1 = (code *)(*DAT_802004b0)(0xc50,0x7f,param_2);
  (*pcVar1)(0xe50,0x7f,param_2,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
