// 功能：UDP-Lite socket 初始化：把 inet 私有区偏移 0x270 的标志字节置为 1，标识该套接字使用 UDP-Lite 校验和语义，返回 0。
// 名称：udplite_sk_init
// 地址：0xc0674f44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 udplite_sk_init(int param_1)

{
  *(undefined1 *)(param_1 + 0x270) = 1;
  return 0;
}
