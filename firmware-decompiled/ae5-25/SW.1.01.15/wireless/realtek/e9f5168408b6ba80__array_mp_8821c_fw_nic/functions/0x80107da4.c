// 功能：功能未能确认。
// 名称：FUN_80107da4
// 地址：0x80107da4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

longlong FUN_80107da4(uint param_1)

{
  int in_v0;
  uint in_v1;

  return (ulonglong)(uint)((int)(in_v1 & **(byte **)(in_v0 + -0x188c)) >> (param_1 & 0x1f)) << 0x20;
}
