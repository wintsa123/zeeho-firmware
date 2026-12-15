// 功能：读取 0x200013e8 后清零该字节，返回清零前的值。
// 名称：FUN_0801bcd0
// 地址：0x801bcd0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801bcd0(void)

{
  undefined1 uVar1;

  uVar1 = DAT_200013e8;
  DAT_200013e8 = 0;
  return uVar1;
}
