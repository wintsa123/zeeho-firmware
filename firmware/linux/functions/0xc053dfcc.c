// 功能：将单个十六进制字符转换为 0-15 数值的内部实现，同时接受大小写，非十六进制字符返回 -1。
// 名称：hex_to_bin.part.0
// 地址：0xc053dfcc
// 组件：Linux
// 反编译器：Ghidra 12.2

int hex_to_bin_part_0(uint param_1)

{
  int iVar1;

  if ((int)((uint)(byte)(&DAT_c06e3e60)[param_1] << 0x1f) < 0) {
    param_1 = param_1 + 0x20 & 0xff;
  }
  if (param_1 - 0x61 < 6) {
    iVar1 = param_1 - 0x57;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
