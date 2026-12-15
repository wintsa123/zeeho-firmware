// 功能：信号 0xb（属性 0x27407404）的取数回调，返回缓冲区 0x20005f9c 和长度 4 字节。
// 名称：FUN_080295e8
// 地址：0x80295e8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_080295e8(undefined4 *param_1)

{
  _DAT_20005f9c = (uint)DAT_20007aa4 | ((DAT_20007aa3 & 0xf) >> 2) << 8;
  *param_1 = &DAT_20005f9c;
  return 4;
}
