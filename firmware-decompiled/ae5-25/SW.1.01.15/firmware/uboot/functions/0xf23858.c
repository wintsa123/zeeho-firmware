// 功能：读取 0x9c0079d0 的位 5–9，以字节写入输出指针。
// 名称：FUN_00f23858
// 地址：0xf23858
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23858(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f2386c + 0x9d0) & 0x3ff) >> 5);
  return;
}
