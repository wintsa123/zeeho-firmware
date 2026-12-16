// 功能：对 ip4 模板键（源/目的地址、端口、协议等字段）做基于 jhash 混合运算的哈希，返回 32 位桶索引。
// 名称：ip4_key_hashfn
// 地址：0xc065375c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip4_key_hashfn(int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar5 = param_3 + -0x215240fd + param_1[2];
  uVar1 = *param_1 - param_1[2] ^ (uVar5 >> 0x1c | uVar5 * 0x10);
  iVar2 = param_3 + -0x215240fd + param_1[1];
  iVar3 = iVar2 + uVar5;
  uVar5 = iVar2 - uVar1 ^ (uVar1 >> 0x1a | uVar1 << 6);
  iVar2 = uVar1 + iVar3;
  uVar1 = iVar3 - uVar5 ^ (uVar5 >> 0x18 | uVar5 << 8);
  iVar6 = uVar5 + iVar2;
  iVar3 = uVar1 + iVar6;
  uVar1 = iVar2 - uVar1 ^ (uVar1 >> 0x10 | uVar1 << 0x10);
  iVar2 = uVar1 + iVar3;
  uVar1 = iVar6 - uVar1 ^ (uVar1 >> 0xd | uVar1 << 0x13);
  uVar5 = param_1[4] + iVar2 + uVar1;
  uVar4 = (iVar3 - uVar1 ^ (uVar1 >> 0x1c | uVar1 << 4) ^ uVar5) - (uVar5 >> 0x12 | uVar5 * 0x4000);
  uVar1 = (iVar2 + param_1[3] ^ uVar4) - (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar5 = (uVar5 ^ uVar1) - (uVar1 >> 7 | uVar1 * 0x2000000);
  uVar4 = (uVar4 ^ uVar5) - (uVar5 >> 0x10 | uVar5 * 0x10000);
  uVar1 = (uVar1 ^ uVar4) - (uVar4 >> 0x1c | uVar4 * 0x10);
  uVar1 = (uVar5 ^ uVar1) - (uVar1 >> 0x12 | uVar1 * 0x4000);
  return (uVar4 ^ uVar1) - (uVar1 >> 8 | uVar1 * 0x1000000);
}
