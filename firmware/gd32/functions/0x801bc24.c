// 功能：读取 0x200012f9 后清零该字节，返回清零前的值。
// 名称：FUN_0801bc24
// 地址：0x801bc24
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801bc24(void)

{
  undefined1 uVar1;

  uVar1 = DAT_200012f9;
  DAT_200012f9 = 0;
  return uVar1;
}
