// 功能：读取 0x200012fa 后清零该字节，返回清零前的值。
// 名称：FUN_0801bc34
// 地址：0x801bc34
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801bc34(void)

{
  undefined1 uVar1;

  uVar1 = DAT_200012fa;
  DAT_200012fa = 0;
  return uVar1;
}
