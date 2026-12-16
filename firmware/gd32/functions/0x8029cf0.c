// 功能：信号 0x21（属性 0x21709504）的取数回调，返回缓冲区 0x20005ec0 和长度 32 字节。
// 名称：FUN_08029cf0
// 地址：0x8029cf0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08029cf0(undefined4 *param_1)

{
  DAT_20005ec0 = 1;
  *param_1 = &DAT_20005ec0;
  return 0x20;
}
