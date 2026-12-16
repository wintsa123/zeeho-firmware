// 功能：将调用转交给 kfree。
// 名称：od_exit
// 地址：0xc05f31d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void od_exit(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0x3c));
  return;
}
