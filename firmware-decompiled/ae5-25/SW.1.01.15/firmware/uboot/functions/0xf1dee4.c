// 功能：功能未能确认；可见返回表达式 iVar1 + 0x480。
// 名称：FUN_00f1dee4
// 地址：0xf1dee4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f1dee4(void)

{
  int iVar1;

  iVar1 = FUN_00f1dccc();
  return iVar1 + 0x480;
}
