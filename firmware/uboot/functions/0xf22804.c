// 功能：读取 0x9c00788c 的位 1，以字节写入输出指针。
// 名称：FUN_00f22804
// 地址：0xf22804
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22804(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f22818 + 0x88c) & 3) >> 1);
  return;
}
