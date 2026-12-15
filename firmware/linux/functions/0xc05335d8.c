// 功能：跳过字符串开头的空白字符，返回首个非空白字符指针
// 名称：skip_spaces
// 地址：0xc05335d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void skip_spaces(byte *param_1)

{
  byte bVar1;

  bVar1 = (&DAT_c06e3e60)[*param_1];
  while ((int)((uint)bVar1 << 0x1a) < 0) {
    param_1 = param_1 + 1;
    bVar1 = (&DAT_c06e3e60)[*param_1];
  }
  return;
}
