// 功能：取配置字节高四位作为法规类型，未设置时返回 0。
// 名称：FUN_08023e24
// 地址：0x8023e24
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_08023e24(void)

{
  byte bVar1;

  if ((DAT_20007eeb & 0xf0) == 0xf0) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007eeb >> 4;
  }
  return bVar1;
}
