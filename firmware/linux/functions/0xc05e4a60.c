// 功能：把输入扫描码转换为标量键值：按 evdev 的键码类型逐字节拼接扫描码。
// 名称：input_scancode_to_scalar
// 地址：0xc05e4a60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 input_scancode_to_scalar(int param_1,uint *param_2)

{
  char cVar1;

  cVar1 = *(char *)(param_1 + 1);
  if (cVar1 == '\x02') {
    *param_2 = (uint)*(ushort *)(param_1 + 8);
    return 0;
  }
  if (cVar1 == '\x04') {
    *param_2 = *(uint *)(param_1 + 8);
    return 0;
  }
  if (cVar1 == '\x01') {
    *param_2 = (uint)*(byte *)(param_1 + 8);
    return 0;
  }
  return 0xffffffea;
}
