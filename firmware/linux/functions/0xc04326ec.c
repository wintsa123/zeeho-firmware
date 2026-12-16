// 功能：读取并返回 param_1 偏移 0x70 处的字段。
// 名称：cpu_shares_read_u64
// 地址：0xc04326ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04326f6) */

undefined4 cpu_shares_read_u64(int param_1)

{
  return *(undefined4 *)(param_1 + 0x70);
}
