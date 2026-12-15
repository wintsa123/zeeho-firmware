// 功能：初始化网络设备的多播地址列表 dev->mc，将其链表头设为空并清零计数。
// 名称：dev_mc_init
// 地址：0xc062d9dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_mc_init(int param_1)

{
  *(int *)(param_1 + 0x194) = param_1 + 0x194;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(int *)(param_1 + 0x198) = param_1 + 0x194;
  return;
}
