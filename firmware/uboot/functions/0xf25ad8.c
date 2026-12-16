// 功能：读取 0x9c150048 的位 4–5，以字节写入输出指针。
// 名称：FUN_00f25ad8
// 地址：0xf25ad8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25ad8(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f25aec + 0x48) & 0x3f) >> 4);
  return;
}
