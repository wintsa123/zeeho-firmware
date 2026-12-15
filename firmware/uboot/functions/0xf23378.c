// 功能：读取 0x9c007968 的位 3，以字节写入输出指针。
// 名称：FUN_00f23378
// 地址：0xf23378
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23378(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f2338c + 0x968) & 0xf) >> 3);
  return;
}
