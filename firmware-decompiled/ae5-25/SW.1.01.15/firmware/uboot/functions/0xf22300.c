// 功能：读取 0x9c007880 的位 2，以字节写入输出指针。
// 名称：FUN_00f22300
// 地址：0xf22300
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22300(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f22314 + 0x880) & 7) >> 2);
  return;
}
