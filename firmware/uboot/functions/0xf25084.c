// 功能：读取 0x9c00802c 的位 9–11，以字节写入输出指针。
// 名称：FUN_00f25084
// 地址：0xf25084
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25084(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f2509c + 0x102c) & 0xfff) >> 9);
  return;
}
