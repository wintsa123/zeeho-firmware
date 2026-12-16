// 功能：关闭 eventfd 文件：调用 __wake_up 唤醒 ctx->wqh 上的全部等待者（key 0x10），随后 eventfd_ctx_put 递减引用计数，返回 0
// 名称：eventfd_release
// 地址：0xc04bc780
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eventfd_release(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x78);
  __wake_up(iVar1 + 4,3,1,0x10);
  eventfd_ctx_put(iVar1);
  return 0;
}
