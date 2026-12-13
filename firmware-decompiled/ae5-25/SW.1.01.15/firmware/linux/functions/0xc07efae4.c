// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x210 处的操作。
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
