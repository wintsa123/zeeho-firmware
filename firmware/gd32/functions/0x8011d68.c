// 功能：检查第一组闪存状态寄存器，将忙状态及错误标志转换为状态码。
// 名称：FUN_08011d68
// 地址：0x8011d68
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08011d68(void)

{
  undefined4 uVar1;

  if ((_DAT_4002200c & 1) != 0) {
    return 1;
  }
  if ((_DAT_4002200c & 0x10) != 0) {
    return 3;
  }
  if ((_DAT_4002200c & 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
