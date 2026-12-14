// 功能：读取 0x9c008028 的位 6–8，以字节写入输出指针。
// 名称：FUN_00f24f34
// 地址：0xf24f34
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24f34(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f24f4c + 0x1028) & 0x1ff) >> 6);
  return;
}
