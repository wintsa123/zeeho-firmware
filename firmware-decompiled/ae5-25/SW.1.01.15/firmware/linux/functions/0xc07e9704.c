// 功能：解析 force_gpt 启动选项：把强制按 GPT 解析分区表的全局标志置 1。
// 名称：force_gpt_fn
// 地址：0xc07e9704
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void force_gpt_fn(void)

{
  _DAT_c0847f90 = 1;
  return;
}
