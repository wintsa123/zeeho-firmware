// 功能：读取 0x9c0079c4 的位 5–9，以字节写入输出指针。
// 名称：FUN_00f236a8
// 地址：0xf236a8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f236a8(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f236bc + 0x9c4) & 0x3ff) >> 5);
  return;
}
