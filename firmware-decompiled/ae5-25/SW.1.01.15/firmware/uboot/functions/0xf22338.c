// 功能：读取 0x9c007880 的位 1，以字节写入输出指针。
// 名称：FUN_00f22338
// 地址：0xf22338
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22338(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f2234c + 0x880) & 3) >> 1);
  return;
}
