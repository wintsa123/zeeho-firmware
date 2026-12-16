// 功能：读取 0x9c00793c 的位 9，以字节写入输出指针。
// 名称：FUN_00f22fb4
// 地址：0xf22fb4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22fb4(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f22fc8 + 0x93c) & 0x3ff) >> 9);
  return;
}
