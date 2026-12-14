// 功能：读取 0x9c008000 的位 8–11，以字节写入输出指针。
// 名称：FUN_00f2452c
// 地址：0xf2452c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2452c(byte *param_1)

{
  *param_1 = (byte)((uint)*(undefined4 *)(DAT_00f24544 + 0x1000) >> 8) & 0xf;
  return;
}
