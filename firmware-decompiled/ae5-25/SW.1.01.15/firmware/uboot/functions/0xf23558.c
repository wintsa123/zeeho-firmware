// 功能：读取 0x9c0079bc 的位 10–14，以字节写入输出指针。
// 名称：FUN_00f23558
// 地址：0xf23558
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23558(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f2356c + 0x9bc) & 0x7fff) >> 10);
  return;
}
