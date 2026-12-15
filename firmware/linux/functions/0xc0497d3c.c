// 功能：把 pipe 缓冲区标记为不可合并：当 buf->ops 为匿名页默认 ops(DAT_c06d2ac0) 时替换为不可合并版本的 ops(UNK_c06d2ae8)，防止后续写入与相邻缓冲区合并。
// 名称：pipe_buf_mark_unmergeable
// 地址：0xc0497d3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void pipe_buf_mark_unmergeable(int param_1)

{
  if (*(undefined **)(param_1 + 0xc) == &DAT_c06d2ac0) {
    *(undefined **)(param_1 + 0xc) = &UNK_c06d2ae8;
  }
  return;
}
