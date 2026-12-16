// 功能：读取 boot_clock64。
// 名称：read_boot_clock64
// 地址：0xc040fbe0
// 组件：Linux
// 反编译器：Ghidra 12.2

void read_boot_clock64(void)

{
  (*DAT_c0804fd4)();
  return;
}
