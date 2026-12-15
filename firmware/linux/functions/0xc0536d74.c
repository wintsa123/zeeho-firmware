// 功能：将调用转交给 prandom_u32_state。
// 名称：prandom_u32
// 地址：0xc0536d74
// 组件：Linux
// 反编译器：Ghidra 12.2

void prandom_u32(void)

{
  prandom_u32_state(&DAT_c081d0f4);
  return;
}
