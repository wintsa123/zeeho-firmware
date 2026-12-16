// 功能：初始化网络命名空间的无线扩展事件状态：初始化 wext 事件链表为空并清零计数。
// 名称：wext_pernet_init
// 地址：0xc07f3364
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 wext_pernet_init(int param_1)

{
  *(undefined4 *)(param_1 + 0x6bc) = 0;
  *(int *)(param_1 + 0x6b4) = param_1 + 0x6b4;
  *(int *)(param_1 + 0x6b8) = param_1 + 0x6b4;
  return 0;
}
