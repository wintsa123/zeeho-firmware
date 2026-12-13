// 功能：功能未能确认。
// 名称：FUN_8004af5c
// 地址：0x8004af5c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined1 FUN_8004af5c(byte param_1)

{
  undefined1 *puVar1;

  puVar1 = DAT_80201c18;
  *DAT_80201c14 = param_1 | *DAT_80201c14 & 0xf8;
  return *puVar1;
}
