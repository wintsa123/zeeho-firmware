// 功能：内联 HalfSipHash-2-4 计算(4个32位消息)：key 初始化状态后依次混入四个 32 位消息字并累加长度，执行压缩轮与终结轮(含 rotl 16/8/7/5/13)，返回32位哈希值。
// 名称：hsiphash_4u32
// 地址：0xc06cb9b8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint hsiphash_4u32(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar3 = param_5[1];
  uVar1 = uVar3 ^ param_1 ^ 0x74656462;
  uVar5 = *param_5 + uVar3;
  uVar2 = (*param_5 ^ 0x6c796765) + uVar1;
  uVar3 = uVar5 ^ (uVar3 >> 0x1b | uVar3 << 5);
  uVar1 = uVar2 ^ (uVar1 >> 0x18 | uVar1 << 8);
  uVar2 = uVar2 + uVar3;
  uVar6 = uVar1 + (uVar5 >> 0x10 | uVar5 * 0x10000);
  uVar5 = uVar2 ^ (uVar3 >> 0x13 | uVar3 << 0xd);
  uVar3 = uVar6 ^ (uVar1 >> 0x19 | uVar1 << 7) ^ param_2;
  uVar1 = (param_1 ^ uVar6) + uVar5;
  uVar2 = uVar3 + (uVar2 >> 0x10 | uVar2 * 0x10000);
  uVar5 = uVar1 ^ (uVar5 >> 0x1b | uVar5 << 5);
  uVar3 = uVar2 ^ (uVar3 >> 0x18 | uVar3 << 8);
  uVar2 = uVar2 + uVar5;
  uVar1 = uVar3 + (uVar1 >> 0x10 | uVar1 * 0x10000);
  uVar6 = uVar2 ^ (uVar5 >> 0x13 | uVar5 << 0xd);
  uVar3 = uVar1 ^ (uVar3 >> 0x19 | uVar3 << 7) ^ param_3;
  uVar1 = (param_2 ^ uVar1) + uVar6;
  uVar5 = uVar3 + (uVar2 >> 0x10 | uVar2 * 0x10000);
  uVar2 = uVar1 ^ (uVar6 >> 0x1b | uVar6 << 5);
  uVar3 = uVar5 ^ (uVar3 >> 0x18 | uVar3 << 8);
  uVar5 = uVar5 + uVar2;
  uVar1 = uVar3 + (uVar1 >> 0x10 | uVar1 * 0x10000);
  uVar6 = uVar5 ^ (uVar2 >> 0x13 | uVar2 << 0xd);
  uVar2 = uVar1 ^ (uVar3 >> 0x19 | uVar3 << 7) ^ param_4;
  uVar1 = (param_3 ^ uVar1) + uVar6;
  uVar3 = uVar2 + (uVar5 >> 0x10 | uVar5 * 0x10000);
  uVar5 = uVar1 ^ (uVar6 >> 0x1b | uVar6 << 5);
  uVar2 = uVar3 ^ (uVar2 >> 0x18 | uVar2 << 8);
  uVar3 = uVar5 + uVar3;
  uVar1 = uVar2 + (uVar1 >> 0x10 | uVar1 * 0x10000);
  uVar4 = uVar3 ^ (uVar5 >> 0x13 | uVar5 << 0xd);
  uVar6 = uVar1 ^ (uVar2 >> 0x19 | uVar2 << 7);
  uVar1 = (uVar1 ^ param_4) + uVar4;
  uVar5 = uVar6 ^ 0x10000000;
  uVar4 = uVar1 ^ (uVar4 >> 0x1b | uVar4 << 5);
  uVar2 = uVar5 + (uVar3 >> 0x10 | uVar3 * 0x10000);
  uVar3 = uVar2 ^ (uVar5 >> 0x18 | uVar6 << 8);
  uVar2 = uVar2 + uVar4;
  uVar1 = uVar3 + (uVar1 >> 0x10 | uVar1 * 0x10000);
  uVar6 = uVar1 ^ (uVar3 >> 0x19 | uVar3 << 7);
  uVar5 = uVar2 ^ (uVar4 >> 0x13 | uVar4 << 0xd);
  uVar3 = (uVar1 ^ 0x10000000) + uVar5;
  uVar1 = ((uVar2 >> 0x10 | uVar2 * 0x10000) ^ 0xff) + uVar6;
  uVar2 = uVar3 ^ (uVar5 >> 0x1b | uVar5 << 5);
  uVar5 = uVar1 ^ (uVar6 >> 0x18 | uVar6 << 8);
  uVar1 = uVar1 + uVar2;
  uVar3 = uVar5 + (uVar3 >> 0x10 | uVar3 * 0x10000);
  uVar2 = uVar1 ^ (uVar2 >> 0x13 | uVar2 << 0xd);
  uVar5 = uVar3 ^ (uVar5 >> 0x19 | uVar5 << 7);
  uVar3 = uVar3 + uVar2;
  uVar1 = uVar5 + (uVar1 >> 0x10 | uVar1 * 0x10000);
  uVar2 = uVar3 ^ (uVar2 >> 0x1b | uVar2 << 5);
  uVar5 = uVar1 ^ (uVar5 >> 0x18 | uVar5 << 8);
  uVar1 = uVar1 + uVar2;
  uVar3 = uVar5 + (uVar3 >> 0x10 | uVar3 * 0x10000);
  uVar2 = uVar1 ^ (uVar2 >> 0x13 | uVar2 << 0xd);
  uVar5 = uVar3 ^ (uVar5 >> 0x19 | uVar5 << 7);
  uVar3 = uVar3 + uVar2;
  uVar1 = uVar5 + (uVar1 >> 0x10 | uVar1 * 0x10000);
  uVar2 = uVar3 ^ (uVar2 >> 0x1b | uVar2 << 5);
  uVar5 = uVar1 ^ (uVar5 >> 0x18 | uVar5 << 8);
  return uVar5 + (uVar3 >> 0x10 | uVar3 * 0x10000) ^ (uVar5 >> 0x19 | uVar5 << 7) ^ uVar2 + uVar1 ^
         (uVar2 >> 0x13 | uVar2 << 0xd);
}
