// 功能：在 sequence 计数保护下读取并返回当前 TAI 相对于 UTC 的偏移秒数，供时钟接口叠加闰秒修正。
// 名称：timekeeping_get_tai_offset
// 地址：0xc0449e5c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 timekeeping_get_tai_offset(void)

{
  do {
  } while (_DAT_c0840900 << 0x1f < 0);
  return _DAT_c08409a0;
}
