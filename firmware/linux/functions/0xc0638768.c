// 功能：分离 socket 过滤器：在锁保护下取出 sk->sk_filter 并置空，若存在则调用 sk_filter_uncharge 归还内存。
// 名称：sk_detach_filter
// 地址：0xc0638768
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sk_detach_filter(int param_1)

{
  uint uVar1;

  uVar1 = (*(uint *)(param_1 + 0x50) & 0x7fffff) >> 0x16;
  if ((int)(*(uint *)(param_1 + 0x50) << 9) < 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0xb0) == 0) {
    return 0xfffffffe;
  }
  *(uint *)(param_1 + 0xb0) = uVar1;
  sk_filter_uncharge();
  return uVar1;
}
