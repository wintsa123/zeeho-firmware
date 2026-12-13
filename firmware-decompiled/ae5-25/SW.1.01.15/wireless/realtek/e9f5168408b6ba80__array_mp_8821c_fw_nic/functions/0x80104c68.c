// 功能：功能未能确认。
// 名称：FUN_80104c68
// 地址：0x80104c68
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80104c68(byte param_1,byte param_2)

{
  byte *in_v0;
  byte in_v1;

  *in_v0 = (param_1 & in_v1 | param_2) & in_v1;
  *in_v0 = (*in_v0 & in_v1 | 0x3f) & in_v1;
  *in_v0 = *in_v0 & 0xbf;
  return;
}
