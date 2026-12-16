// 功能：检查当前 tick 设备的特性位，返回其是否支持单次(oneshot)模式。
// 名称：tick_is_oneshot_available
// 地址：0xc044eb08
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tick_is_oneshot_available(void)

{
  uint uVar1;

  uVar1 = 0;
  if (DAT_c0816c20 != 0) {
    uVar1 = (*(uint *)(DAT_c0816c20 + 0x34) & 3) >> 1;
  }
  return uVar1;
}
