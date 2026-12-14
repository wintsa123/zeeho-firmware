// 功能：读取 0x9c0079c0 的位 10–14，以字节写入输出指针。
// 名称：FUN_00f235e8
// 地址：0xf235e8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f235e8(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f235fc + 0x9c0) & 0x7fff) >> 10);
  return;
}
