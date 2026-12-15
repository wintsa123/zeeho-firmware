// 功能：读取 jiffies_64。
// 名称：get_jiffies_64
// 地址：0xc044c4e0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 get_jiffies_64(void)

{
  do {
  } while (_DAT_c0840cb8 << 0x1f < 0);
  return CONCAT44(DAT_c0815484,0xffff8ad0);
}
