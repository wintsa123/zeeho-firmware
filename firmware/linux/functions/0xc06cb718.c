// 功能：内联 HalfSipHash 计算(1个32位消息)：用 key 初始化状态并混入该消息字，做指定轮数的压缩/终结运算(含 rotl 16/8/7/5/13)，返回32位哈希值。
// 名称：hsiphash_1u32
// 地址：0xc06cb718
// 组件：Linux
// 反编译器：Ghidra 12.2

uint hsiphash_1u32(uint param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar3 = param_2[1];
  uVar5 = uVar3 ^ param_1 ^ 0x74656462;
  uVar2 = (*param_2 ^ 0x6c796765) + uVar5;
  uVar1 = *param_2 + uVar3;
  uVar3 = uVar1 ^ (uVar3 >> 0x1b | uVar3 << 5);
  uVar5 = uVar2 ^ (uVar5 >> 0x18 | uVar5 << 8);
  uVar1 = uVar5 + (uVar1 >> 0x10 | uVar1 * 0x10000);
  uVar2 = uVar2 + uVar3;
  uVar4 = uVar2 ^ (uVar3 >> 0x13 | uVar3 << 0xd);
  uVar6 = uVar1 ^ (uVar5 >> 0x19 | uVar5 << 7);
  uVar7 = uVar6 ^ 0x4000000;
  uVar3 = (uVar1 ^ param_1) + uVar4;
  uVar5 = uVar7 + (uVar2 >> 0x10 | uVar2 * 0x10000);
  uVar1 = uVar3 ^ (uVar4 >> 0x1b | uVar4 << 5);
  uVar2 = uVar1 + uVar5;
  uVar5 = uVar5 ^ (uVar7 >> 0x18 | uVar6 << 8);
  uVar1 = uVar2 ^ (uVar1 >> 0x13 | uVar1 << 0xd);
  uVar3 = uVar5 + (uVar3 >> 0x10 | uVar3 * 0x10000);
  uVar5 = uVar3 ^ (uVar5 >> 0x19 | uVar5 << 7);
  uVar2 = ((uVar2 >> 0x10 | uVar2 * 0x10000) ^ 0xff) + uVar5;
  uVar3 = (uVar3 ^ 0x4000000) + uVar1;
  uVar5 = uVar2 ^ (uVar5 >> 0x18 | uVar5 << 8);
  uVar1 = uVar3 ^ (uVar1 >> 0x1b | uVar1 << 5);
  uVar2 = uVar2 + uVar1;
  uVar3 = uVar5 + (uVar3 >> 0x10 | uVar3 * 0x10000);
  uVar5 = uVar3 ^ (uVar5 >> 0x19 | uVar5 << 7);
  uVar1 = uVar2 ^ (uVar1 >> 0x13 | uVar1 << 0xd);
  uVar3 = uVar3 + uVar1;
  uVar2 = uVar5 + (uVar2 >> 0x10 | uVar2 * 0x10000);
  uVar5 = uVar2 ^ (uVar5 >> 0x18 | uVar5 << 8);
  uVar1 = uVar3 ^ (uVar1 >> 0x1b | uVar1 << 5);
  uVar2 = uVar2 + uVar1;
  uVar3 = uVar5 + (uVar3 >> 0x10 | uVar3 * 0x10000);
  uVar5 = uVar3 ^ (uVar5 >> 0x19 | uVar5 << 7);
  uVar1 = uVar2 ^ (uVar1 >> 0x13 | uVar1 << 0xd);
  uVar3 = uVar3 + uVar1;
  uVar2 = uVar5 + (uVar2 >> 0x10 | uVar2 * 0x10000);
  uVar5 = uVar2 ^ (uVar5 >> 0x18 | uVar5 << 8);
  uVar1 = uVar3 ^ (uVar1 >> 0x1b | uVar1 << 5);
  return uVar5 + (uVar3 >> 0x10 | uVar3 * 0x10000) ^ (uVar5 >> 0x19 | uVar5 << 7) ^ uVar2 + uVar1 ^
         (uVar1 >> 0x13 | uVar1 << 0xd);
}
