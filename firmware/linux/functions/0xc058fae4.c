// 功能：从 flat 缓存数组读取寄存器值：按 cache_reg_shift 右移寄存器索引后取 32 位字，始终返回 0。
// 名称：regcache_flat_read
// 地址：0xc058fae4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regcache_flat_read(int param_1,uint param_2,undefined4 *param_3)

{
  *param_3 = *(undefined4 *)
              (*(int *)(param_1 + 0x108) + (param_2 >> (*(uint *)(param_1 + 0xe0) & 0xff)) * 4);
  return 0;
}
