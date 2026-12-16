// 功能：读取 0x9c008024 的位 12，以字节写入输出指针。
// 名称：FUN_00f24c14
// 地址：0xf24c14
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24c14(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f24c2c + 0x1024) & 0x1fff) >> 0xc);
  return;
}
