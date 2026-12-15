// 功能：查询 VC 当前 meta 模式：读 (&DAT_c0848340)[5*vc] 的 0x10 位，返回 3 或 4。
// 名称：vt_do_kdgkbmeta
// 地址：0xc055e4c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int vt_do_kdgkbmeta(int param_1)

{
  return 3 - ((int)((uint)(byte)(&DAT_c0848340)[param_1 * 5] << 0x1b) >> 0x1f);
}
