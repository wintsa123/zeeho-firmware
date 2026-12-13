// 功能：功能未能确认。
// 名称：FUN_80107c00
// 地址：0x80107c00
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

undefined8 FUN_80107c00(void)

{
  uint *in_v0;
  int in_v1;
  int iVar1;
  uint in_a3;

  iVar1 = in_v1 << (in_a3 & 0x1f);
  *in_v0 = ~(iVar1 << 0x18) & *in_v0;
  *in_v0 = iVar1 << 0x10 | *in_v0;
  return 0xff000000f0;
}
