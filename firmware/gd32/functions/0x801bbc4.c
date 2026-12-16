// 功能：读取 0x2000135a 后清零该字节，返回清零前的值。
// 名称：FUN_0801bbc4
// 地址：0x801bbc4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801bbc4(void)

{
  undefined1 uVar1;

  uVar1 = DAT_2000135a;
  DAT_2000135a = 0;
  return uVar1;
}
