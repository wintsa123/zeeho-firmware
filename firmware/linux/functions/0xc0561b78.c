// 功能：返回当前控制台的鼠标报告模式位（vc 属性字节 & 3）。
// 名称：mouse_reporting
// 地址：0xc0561b78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte mouse_reporting(void)

{
  return *(byte *)(*(int *)(&DAT_c0848738 + _DAT_c084861c * 0x14) + 0x17b) & 3;
}
