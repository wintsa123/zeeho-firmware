// 功能：判断 PS/2 设备 ID 是否为键盘：在已知键盘 ID 列表中用 memchr 查找设备返回的 ID 字节。
// 名称：ps2_is_keyboard_id
// 地址：0xc05e4568
// 组件：Linux
// 反编译器：Ghidra 12.2

bool ps2_is_keyboard_id(int param_1)

{
  void *pvVar1;

  pvVar1 = memchr(&DAT_c06f2f1c,param_1,6);
  return pvVar1 != (void *)0x0;
}
