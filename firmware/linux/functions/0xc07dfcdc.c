// 功能：解析 tag_videotext。
// 名称：parse_tag_videotext
// 地址：0xc07dfcdc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 parse_tag_videotext(int param_1)

{
  DAT_c0804e44 = *(undefined1 *)(param_1 + 8);
  DAT_c0804e45 = *(undefined1 *)(param_1 + 9);
  DAT_c0804e48 = *(undefined2 *)(param_1 + 10);
  DAT_c0804e4a = *(undefined1 *)(param_1 + 0xc);
  DAT_c0804e4b = *(undefined1 *)(param_1 + 0xd);
  DAT_c0804e4e = *(undefined2 *)(param_1 + 0xe);
  DAT_c0804e52 = *(undefined1 *)(param_1 + 0x10);
  DAT_c0804e53 = *(undefined1 *)(param_1 + 0x11);
  DAT_c0804e54 = *(undefined2 *)(param_1 + 0x12);
  return 0;
}
