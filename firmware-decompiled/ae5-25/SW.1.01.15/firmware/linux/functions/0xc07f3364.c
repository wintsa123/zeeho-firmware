// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x6bc 处的操作。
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
