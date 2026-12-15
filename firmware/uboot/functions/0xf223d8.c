// 功能：读取 0x9c007884 的位 12–13，以字节写入输出指针。
// 名称：FUN_00f223d8
// 地址：0xf223d8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f223d8(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f223ec + 0x884) & 0x3fff) >> 0xc);
  return;
}
