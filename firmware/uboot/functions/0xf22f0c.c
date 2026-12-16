// 功能：读取 0x9c00793c 的位 15，以字节写入输出指针。
// 名称：FUN_00f22f0c
// 地址：0xf22f0c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22f0c(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f22f20 + 0x93c) & 0xffff) >> 0xf);
  return;
}
