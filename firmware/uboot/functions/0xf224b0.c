// 功能：读取 0x9c007884 的位 7，以字节写入输出指针。
// 名称：FUN_00f224b0
// 地址：0xf224b0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f224b0(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f224c4 + 0x884) & 0xff) >> 7);
  return;
}
