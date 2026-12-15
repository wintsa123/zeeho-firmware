// 功能：切换到TPACKET环形缓冲下一个可发送块：调用prb_open_block并更新当前块指针。
// 名称：prb_dispatch_next_block
// 地址：0xc06c0aa8
// 组件：Linux
// 反编译器：Ghidra 12.2

int prb_dispatch_next_block(int *param_1,int param_2)

{
  if (*(int *)(*(int *)(*param_1 + (uint)*(ushort *)((int)param_1 + 0xe) * 4) + 8) << 0x1f < 0) {
    *(undefined1 *)(param_1 + 3) = 1;
    *(int *)(param_2 + 0x1d4) = *(int *)(param_2 + 0x1d4) + 1;
    return 0;
  }
  prb_open_block();
  return param_1[0xd];
}
