// 功能：信号 0x1e（属性 0x21709501）的取数回调，返回缓冲区 0x20005f00 和长度 32 字节。
// 名称：FUN_08029c98
// 地址：0x8029c98
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08029c98(undefined4 *param_1)

{
  DAT_20005f00 = 1;
  *param_1 = &DAT_20005f00;
  return 0x20;
}
