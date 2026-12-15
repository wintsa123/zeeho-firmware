// 功能：将调用转交给 prandom_u32_state。
// 名称：bpf_user_rnd_u32
// 地址：0xc045ec48
// 组件：Linux
// 反编译器：Ghidra 12.2

void bpf_user_rnd_u32(void)

{
  prandom_u32_state(&DAT_c0818724);
  return;
}
