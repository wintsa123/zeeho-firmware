// 功能：功能未能确认；可见将 0x80049ebd 写入 *DAT_8020180c 的操作。
// 名称：FUN_80049ebc
// 地址：0x80049ebc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80049ebc(void)

{
  undefined4 *puVar1;

  puVar1 = DAT_8020180c;
  *DAT_8020180c = 0x80049ebd;
  *puVar1 = 0x80049ebe;
  return;
}
