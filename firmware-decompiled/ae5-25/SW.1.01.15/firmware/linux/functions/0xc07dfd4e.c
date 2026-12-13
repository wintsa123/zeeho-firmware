// 功能：解析 tag_cmdline。
// 名称：parse_tag_cmdline
// 地址：0xc07dfd4e
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 parse_tag_cmdline(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  strlcat("root=/dev/blockrom8 init=/init",&DAT_c076b2f8,0x800,param_4,param_4);
  strlcat("root=/dev/blockrom8 init=/init",param_1 + 8,0x800);
  return 0;
}
