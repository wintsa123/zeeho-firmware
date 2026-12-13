// 功能：功能未能确认。
// 名称：FUN_8004b258
// 地址：0x8004b258
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined4 FUN_8004b258(char param_1,char param_2)

{
  char *pcVar1;

  pcVar1 = DAT_80201c4c;
  *DAT_80201c4c = param_1 << 5;
  *pcVar1 = param_2;
  return 0xff;
}
