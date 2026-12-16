// 功能：读取配置字节 0x20007ed1 的高四位，大于 10 时返回 11。
// 名称：FUN_0802291c
// 地址：0x802291c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_0802291c(void)

{
  byte bVar1;

  bVar1 = DAT_20007ed1 >> 4;
  if (10 < bVar1) {
    bVar1 = 0xb;
  }
  return bVar1;
}
