// 功能：向 RPC FIFO 放入消息：队列满返回 -1，否则复制 0x50 字节、递增写索引并唤醒等待者
// 名称：rpc_fifo_put
// 地址：0xc0417bd0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rpc_fifo_put(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x500) - *(int *)(param_1 + 0x504) == 0x10) {
    return 0xffffffff;
  }
  rpc_copy((*(uint *)(param_1 + 0x500) & 0xf) * 0x50 + param_1);
  *(int *)(param_1 + 0x500) = *(int *)(param_1 + 0x500) + 1;
  if (*(int *)(param_1 + 0x508) == 0) {
    up(param_1 + 0x50c);
    return 0;
  }
  *(undefined4 *)(param_1 + 0x50c) = 1;
  if (param_1 + 0x510 != *(int *)(param_1 + 0x510)) {
    __wake_up(param_1 + 0x510,3,1,0,param_4);
  }
  return 0;
}
