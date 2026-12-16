// 功能：确认键按下时向 0x43010100 提交 8 字节事件，两个字分别为键码 0xd4 和状态 1。
// 名称：FUN_08033ccc
// 地址：0x8033ccc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08033ccc(void)

{
  undefined4 in_r3;

  _DAT_200076e4 = 0xd4;
  _DAT_200076e8 = 1;
  FUN_0802af56(0x43010100,&DAT_200076e4,8,1,in_r3);
  return;
}
