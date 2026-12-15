// 功能：读取 0x200013e4 后清零该字节，返回清零前的值。
// 名称：FUN_0801bcf0
// 地址：0x801bcf0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801bcf0(void)

{
  undefined1 uVar1;

  uVar1 = DAT_200013e4;
  DAT_200013e4 = 0;
  return uVar1;
}
