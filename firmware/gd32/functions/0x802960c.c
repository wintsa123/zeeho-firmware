// 功能：信号 0xc（属性 0x27407404）的取数回调，返回缓冲区 0x20005f98 和长度 4 字节。
// 名称：FUN_0802960c
// 地址：0x802960c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0802960c(undefined4 *param_1)

{
  _DAT_20005f98 = (uint)DAT_20007aa5 | ((DAT_20007aa3 & 0x3f) >> 4) << 8;
  *param_1 = &DAT_20005f98;
  return 4;
}
