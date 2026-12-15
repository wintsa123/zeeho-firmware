// 功能：尝试窃取用户页 pipe_buffer：若 buf->flags 不含 4(PIPE_BUF_FLAG_GIFT/用户页标记)则直接返回 1 表示失败；否则给 flags 置 1 并调用 generic_pipe_buf_steal 获取页引用，返回其结果。
// 名称：user_page_pipe_buf_steal
// 地址：0xc04acb9c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 user_page_pipe_buf_steal(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(uint *)(param_2 + 0x10) & 4) == 0) {
    return 1;
  }
  *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) | 1;
  uVar1 = generic_pipe_buf_steal();
  return uVar1;
}
