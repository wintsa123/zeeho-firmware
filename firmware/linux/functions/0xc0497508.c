// 功能：匿名管道页偷取尝试：取页的 head page 并检查页引用计数，只有独占页才将其标记为可接管并返回 0；页被共享时返回 1，让 splice 等调用方改为拷贝数据。
// 名称：anon_pipe_buf_steal
// 地址：0xc0497508
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 anon_pipe_buf_steal(undefined4 param_1,int *param_2)

{
  uint *puVar1;
  uint *puVar2;

  puVar1 = (uint *)*param_2;
  if ((int)(puVar1[5] << 0x1f) < 0) {
    puVar2 = (uint *)(puVar1[5] - 1);
  }
  else {
    puVar2 = puVar1;
  }
  if (puVar2[4] != 1) {
    return 1;
  }
  if ((int)(puVar1[5] << 0x1f) < 0) {
    puVar1 = (uint *)(puVar1[5] - 1);
  }
  *puVar1 = *puVar1 | 1;
  return 0;
}
