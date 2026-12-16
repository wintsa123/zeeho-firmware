// 功能：重置 TRB ring 的读写下标：将 next 与 last 指针都恢复到 ring 首地址。
// 名称：trb_ring_reset
// 地址：0xc05f48be
// 组件：Linux
// 反编译器：Ghidra 12.2

void trb_ring_reset(undefined4 *param_1)

{
  param_1[4] = *param_1;
  param_1[3] = param_1[4];
  return;
}
