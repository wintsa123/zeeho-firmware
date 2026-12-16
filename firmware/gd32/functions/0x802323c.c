// 功能：读取配置字节 0x20007ed7 的低四位，大于 12 时返回默认值 6。
// 名称：FUN_0802323c
// 地址：0x802323c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_0802323c(void)

{
  byte bVar1;

  bVar1 = DAT_20007ed7 & 0xf;
  if (0xc < bVar1) {
    bVar1 = 6;
  }
  return bVar1;
}
