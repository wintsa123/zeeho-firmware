// 功能：把新的 link_mode bitmap 转回旧的 32 位掩码，并通过检查高 17 位是否被置位来返回是否有信息丢失。
// 名称：ethtool_convert_link_mode_to_legacy_u32
// 地址：0xc062a52c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool ethtool_convert_link_mode_to_legacy_u32(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 auStack_18 [3];

  __memzero(auStack_18,8);
  auStack_18[0] = 0xffffffff;
  __bitmap_complement(auStack_18,auStack_18,0x31);
  iVar1 = __bitmap_intersects(auStack_18,param_2,0x31);
  *param_1 = *param_2;
  return iVar1 == 0;
}
