// 功能：读取 0x2000e621 后清零该字节，返回清零前的值。
// 名称：FUN_080454e8
// 地址：0x80454e8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_080454e8(void)

{
  undefined1 uVar1;

  uVar1 = DAT_2000e621;
  DAT_2000e621 = 0;
  return uVar1;
}
