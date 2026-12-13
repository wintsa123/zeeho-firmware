// 功能：功能未能确认。
// 名称：FUN_80107c2a
// 地址：0x80107c2a
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

undefined8 FUN_80107c2a(undefined4 param_1,uint param_2)

{
  uint *in_v0;
  int in_v1;

  *in_v0 = ~(in_v1 << 0x18) & param_2;
  *in_v0 = ~(in_v1 << 0x10) & *in_v0;
  return 0xff000000f0;
}
