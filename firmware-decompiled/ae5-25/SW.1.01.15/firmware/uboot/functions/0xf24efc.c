// 功能：读取 0x9c008028 的位 3–5，以字节写入输出指针。
// 名称：FUN_00f24efc
// 地址：0xf24efc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24efc(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f24f14 + 0x1028) & 0x3f) >> 3);
  return;
}
