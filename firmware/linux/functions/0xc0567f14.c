// 功能：/dev/null 的 llseek 实现，调用 no_llseek 返回错误码。
// 名称：null_lseek
// 地址：0xc0567f14
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 null_lseek(int param_1)

{
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return 0;
}
