// 功能：功能未能确认。
// 名称：FUN_8004af88
// 地址：0x8004af88
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004af88(byte param_1,undefined1 param_2)

{
  undefined1 *puVar1;

  puVar1 = DAT_80201c20;
  *DAT_80201c1c = param_1 | *DAT_80201c1c & 0xf8;
  *puVar1 = param_2;
  return;
}
