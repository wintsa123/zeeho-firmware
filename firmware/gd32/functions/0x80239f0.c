// 功能：提取自定义按键第二项短按设置，高六位全为一时按默认值 0 返回。
// 名称：FUN_080239f0
// 地址：0x80239f0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_080239f0(void)

{
  byte bVar1;

  if ((DAT_20007ee7 & 0xfc) == 0xfc) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007ee7 >> 2;
  }
  return bVar1;
}
