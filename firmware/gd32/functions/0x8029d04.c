// 功能：信号 0x20（属性 0x21709503）的取数回调，返回缓冲区 0x20005ebc 和长度 4 字节。
// 名称：FUN_08029d04
// 地址：0x8029d04
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08029d04(undefined4 *param_1)

{
  DAT_20005ebc = 1;
  *param_1 = &DAT_20005ebc;
  return 4;
}
