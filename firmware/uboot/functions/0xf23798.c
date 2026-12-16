// 功能：读取 0x9c0079cc 的位 10–14，以字节写入输出指针。
// 名称：FUN_00f23798
// 地址：0xf23798
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23798(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f237ac + 0x9cc) & 0x7fff) >> 10);
  return;
}
