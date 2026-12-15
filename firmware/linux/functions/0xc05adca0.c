// 功能：将调用转交给 __raw_readsb。
// 名称：nand_read_buf
// 地址：0xc05adca0
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_read_buf(int param_1)

{
  __raw_readsb(*(undefined4 *)(param_1 + 0x238));
  return;
}
