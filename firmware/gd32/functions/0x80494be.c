// 功能：将备份寄存器 10 和 11 的半字分别放入高、低十六位，组成一个 32 位值。
// 名称：FUN_080494be
// 地址：0x80494be
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_080494be(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_08049454();
  uVar2 = FUN_08049478();
  return uVar2 | iVar1 << 0x10;
}
