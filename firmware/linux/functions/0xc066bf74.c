// 功能：执行 TCP 套接字附加 BPF 过滤：调用 sk_filter_trim_cap 裁决并裁剪 skb，返回过滤结果供接收路径决定丢弃与否。
// 名称：tcp_filter
// 地址：0xc066bf74
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_filter(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x54);
  iVar1 = sk_filter_trim_cap(param_1,param_2,
                             (uint)(*(byte *)(*(int *)(param_2 + 0xa8) + 0xc) >> 4) << 2,
                             *(int *)(param_2 + 0xa8),param_4);
  if (iVar1 == 0) {
    *(int *)(param_2 + 0x1c) = (*(int *)(param_2 + 0x54) + *(int *)(param_2 + 0x1c)) - iVar2;
  }
  return;
}
