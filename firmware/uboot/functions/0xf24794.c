// 功能：读取 0x9c00800c 的位 12–15，以字节写入输出指针。
// 名称：FUN_00f24794
// 地址：0xf24794
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24794(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f247ac + 0x100c) & 0xffff) >> 0xc);
  return;
}
