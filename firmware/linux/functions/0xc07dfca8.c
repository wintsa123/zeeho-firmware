// 功能：解析 tag_core。
// 名称：parse_tag_core
// 地址：0xc07dfca8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 parse_tag_core(uint *param_1)

{
  if (2 < *param_1) {
    if (-1 < (int)(param_1[2] << 0x1f)) {
      DAT_c0803d4c = DAT_c0803d4c & 0xfffffffe;
    }
    _DAT_c0836030 = (uint)(byte)param_1[4] | (uint)(ushort)((ushort)param_1[4] >> 8) << 0x14;
  }
  return 0;
}
