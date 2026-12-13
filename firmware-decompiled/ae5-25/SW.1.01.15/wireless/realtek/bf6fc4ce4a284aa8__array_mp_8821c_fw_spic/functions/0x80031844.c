// 功能：功能未能确认；间接跳转在伪代码中表示为通过 DAT_8020757c 的调用。
// 名称：FUN_80031844
// 地址：0x80031844
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

void FUN_80031844(void)

{
  (*DAT_8020757c)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
