// 功能：读取 0x9c007900 的位 5，以字节写入输出指针。
// 名称：FUN_00f22d04
// 地址：0xf22d04
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22d04(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f22d18 + 0x900) & 0x3f) >> 5);
  return;
}
