// 功能：功能未能确认；间接跳转在伪代码中表示为通过 DAT_802002b8 的调用。
// 名称：FUN_8004b8b8
// 地址：0x8004b8b8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004b8b8(void)

{
  (*DAT_802002b8)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
