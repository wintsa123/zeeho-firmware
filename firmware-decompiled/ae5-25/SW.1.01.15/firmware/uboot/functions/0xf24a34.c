// 功能：读取 0x9c00801c 的位 4–7，以字节写入输出指针。
// 名称：FUN_00f24a34
// 地址：0xf24a34
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24a34(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f24a4c + 0x101c) & 0xff) >> 4);
  return;
}
