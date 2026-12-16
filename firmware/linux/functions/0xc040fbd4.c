// 功能：读取 persistent_clock64。
// 名称：read_persistent_clock64
// 地址：0xc040fbd4
// 组件：Linux
// 反编译器：Ghidra 12.2

void read_persistent_clock64(void)

{
  (*DAT_c0804fd0)();
  return;
}
