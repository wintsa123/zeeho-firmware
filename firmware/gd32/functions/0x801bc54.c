// 功能：读取 0x200013d7 后清零该字节，返回清零前的值。
// 名称：FUN_0801bc54
// 地址：0x801bc54
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801bc54(void)

{
  undefined1 uVar1;

  uVar1 = DAT_200013d7;
  DAT_200013d7 = 0;
  return uVar1;
}
