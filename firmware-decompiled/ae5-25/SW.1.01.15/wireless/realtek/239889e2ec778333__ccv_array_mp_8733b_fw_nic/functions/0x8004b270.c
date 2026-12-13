// 功能：功能未能确认。
// 名称：FUN_8004b270
// 地址：0x8004b270
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined8 FUN_8004b270(char param_1)

{
  byte *pbVar1;

  pbVar1 = DAT_80201c4c;
  *DAT_80201c4c = param_1 << 5;
  return CONCAT44((uint)*pbVar1,0xff);
}
