// 功能：读取 0x9c007a80 的位 2，以字节写入输出指针。
// 名称：FUN_00f23d74
// 地址：0xf23d74
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23d74(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f23d88 + 0xa80) & 7) >> 2);
  return;
}
