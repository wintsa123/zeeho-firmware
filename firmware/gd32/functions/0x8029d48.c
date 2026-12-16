// 功能：信号 0x26（属性 0x21709507）的取数回调，返回缓冲区 0x20005eb0 和长度 4 字节。
// 名称：FUN_08029d48
// 地址：0x8029d48
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08029d48(undefined4 *param_1)

{
  _DAT_20005eb0 = 1;
  *param_1 = &DAT_20005eb0;
  return 4;
}
