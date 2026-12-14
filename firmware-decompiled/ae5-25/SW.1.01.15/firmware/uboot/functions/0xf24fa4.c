// 功能：读取 0x9c008028 的位 12–14，以字节写入输出指针。
// 名称：FUN_00f24fa4
// 地址：0xf24fa4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24fa4(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f24fbc + 0x1028) & 0x7fff) >> 0xc);
  return;
}
