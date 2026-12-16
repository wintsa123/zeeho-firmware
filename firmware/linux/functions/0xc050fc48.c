// 功能：CRC32C 最终输出：把上下文 +0x40 中的当前 CRC 值按位取反后写入摘要输出，返回 0。
// 名称：chksum_final
// 地址：0xc050fc48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 chksum_final(int param_1,uint *param_2)

{
  *param_2 = ~*(uint *)(param_1 + 0x40);
  return 0;
}
