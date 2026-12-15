// 功能：读取 0x200013cc 后清零该字节，返回清零前的值。
// 名称：FUN_0801bb0c
// 地址：0x801bb0c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801bb0c(void)

{
  undefined1 uVar1;

  uVar1 = DAT_200013cc;
  DAT_200013cc = 0;
  return uVar1;
}
