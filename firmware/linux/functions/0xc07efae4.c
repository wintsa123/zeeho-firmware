// 功能：为网络命名空间设置默认 IPv4/TCP 参数（本地端口范围 0x8000–60999、窗口与重传等字段），返回 0。
// 名称：inet_init_net
// 地址：0xc07efae4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_init_net(int param_1)

{
  *(undefined4 *)(param_1 + 0x210) = 0;
  *(undefined4 *)(param_1 + 0x214) = 0x8000;
  *(undefined4 *)(param_1 + 0x218) = 60999;
  *(undefined4 *)(param_1 + 0x228) = 0x40;
  *(undefined4 *)(param_1 + 0x28c) = 0x14;
  *(undefined4 *)(param_1 + 0x290) = 10;
  *(undefined4 *)(param_1 + 0x298) = 2;
  *(undefined4 *)(param_1 + 0x29c) = 0;
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  *(undefined4 *)(param_1 + 0x238) = 0;
  *(undefined4 *)(param_1 + 0x2a0) = 1;
  *(undefined4 *)(param_1 + 0x23c) = 1;
  *(undefined4 *)(param_1 + 0x294) = 1;
  return 0;
}
