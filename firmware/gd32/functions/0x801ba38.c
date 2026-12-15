// 功能：读取 0x20001389 后清零该字节，返回清零前的值。
// 名称：FUN_0801ba38
// 地址：0x801ba38
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801ba38(void)

{
  undefined1 uVar1;

  uVar1 = DAT_20001389;
  DAT_20001389 = 0;
  return uVar1;
}
