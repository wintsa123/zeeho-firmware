// 功能：读取 0x200012ff 后清零该字节，返回清零前的值。
// 名称：FUN_0801ba90
// 地址：0x801ba90
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801ba90(void)

{
  undefined1 uVar1;

  uVar1 = DAT_200012ff;
  DAT_200012ff = 0;
  return uVar1;
}
