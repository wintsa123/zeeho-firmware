// 功能：读取 0x9c008028 的位 9–11，以字节写入输出指针。
// 名称：FUN_00f24f6c
// 地址：0xf24f6c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24f6c(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f24f84 + 0x1028) & 0xfff) >> 9);
  return;
}
