// 功能：读取 0x9c00802c 的位 6–8，以字节写入输出指针。
// 名称：FUN_00f2504c
// 地址：0xf2504c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2504c(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f25064 + 0x102c) & 0x1ff) >> 6);
  return;
}
