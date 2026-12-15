// 功能：初始化 dummy_netdev。
// 名称：init_dummy_netdev
// 地址：0xc0623de4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 init_dummy_netdev(int param_1)

{
  __memzero(param_1,0x480);
  *(int *)(param_1 + 0x3c) = param_1 + 0x3c;
  *(undefined1 *)(param_1 + 0x2b0) = 5;
  *(int *)(param_1 + 0x40) = param_1 + 0x3c;
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 2;
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 1;
  return 0;
}
