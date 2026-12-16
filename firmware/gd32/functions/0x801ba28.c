// 功能：读取 0x20001388 后清零该字节，返回清零前的值。
// 名称：FUN_0801ba28
// 地址：0x801ba28
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801ba28(void)

{
  undefined1 uVar1;

  uVar1 = DAT_20001388;
  DAT_20001388 = 0;
  return uVar1;
}
