// 功能：把 futex_key 的指针、字索引和偏移三个分量做混合哈希，与 futex_queues 桶掩码相与后返回对应哈希桶地址。
// 名称：hash_futex
// 地址：0xc044fc90
// 组件：Linux
// 反编译器：Ghidra 12.2

int hash_futex(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_1[2] + 0xdeadbef7;
  uVar2 = param_1[1] + uVar3;
  uVar1 = (uVar3 ^ uVar2) - (uVar2 >> 0x12 | uVar2 * 0x4000);
  uVar3 = (uVar3 + *param_1 ^ uVar1) - (uVar1 >> 0x15 | uVar1 * 0x800);
  uVar2 = (uVar2 ^ uVar3) - (uVar3 >> 7 | uVar3 * 0x2000000);
  uVar1 = (uVar1 ^ uVar2) - (uVar2 >> 0x10 | uVar2 * 0x10000);
  uVar3 = (uVar3 ^ uVar1) - (uVar1 >> 0x1c | uVar1 * 0x10);
  uVar2 = (uVar2 ^ uVar3) - (uVar3 >> 0x12 | uVar3 * 0x4000);
  return ((uVar1 ^ uVar2) - (uVar2 >> 8 | uVar2 * 0x1000000) & DAT_c08008c4 - 1U) * 0xc +
         DAT_c08008c0;
}
