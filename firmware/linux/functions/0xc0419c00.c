// 功能：写入 ToMem。
// 名称：writeToMem
// 地址：0xc0419c00
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 writeToMem(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x7f000000U & 0xfffffffc) = param_2;
  return 1;
}
