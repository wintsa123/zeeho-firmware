// 功能：控制台写空间查询：驱动有写空间标志时返回 0x8000，否则返回 0。
// 名称：con_write_room
// 地址：0xc055f6ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 con_write_room(int param_1)

{
  undefined4 uVar1;

  if ((*(byte *)(param_1 + 0x124) & 1) == 0) {
    uVar1 = 0x8000;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
