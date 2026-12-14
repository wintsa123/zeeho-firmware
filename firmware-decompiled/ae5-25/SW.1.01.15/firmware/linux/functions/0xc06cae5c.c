// 功能：内联展开的 SipHash-2-4 计算(1个32位消息)：以32位值构造消息字并混入长度(0x70656462 组合)，用 SipHash 常量初始化状态，压缩后做终结轮，返回64位哈希。
// 名称：siphash_1u32
// 地址：0xc06cae5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 siphash_1u32(uint param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  uVar8 = param_2[2] ^ 0x6e646f6d;
  uVar4 = param_2[3] ^ 0x70656462;
  uVar1 = param_2[2] ^ param_1 ^ 0x79746573;
  uVar6 = *param_2 ^ 0x70736575;
  uVar7 = uVar8 + uVar6;
  uVar2 = param_2[3] ^ 0x646f7261;
  uVar3 = *param_2 ^ 0x6e657261;
  uVar10 = uVar2 + (param_2[1] ^ 0x736f6d65) + (uint)CARRY4(uVar8,uVar6);
  uVar6 = uVar3 + uVar1;
  uVar3 = uVar4 + (param_2[1] ^ 0x6c796765) + (uint)CARRY4(uVar3,uVar1);
  uVar11 = uVar6 ^ (uVar1 << 0x10 | uVar4 >> 0x10);
  uVar9 = uVar7 ^ (uVar8 << 0xd | uVar2 >> 0x13);
  uVar1 = (uVar4 << 0x10 | uVar1 >> 0x10) ^ uVar3;
  uVar5 = uVar11 + uVar10;
  uVar2 = uVar10 ^ (uVar2 << 0xd | uVar8 >> 0x13);
  uVar7 = uVar7 + uVar1 + CARRY4(uVar11,uVar10);
  uVar4 = (uVar1 << 0x15 | uVar11 >> 0xb) ^ uVar7;
  uVar3 = uVar3 + uVar2 + CARRY4(uVar9,uVar6);
  uVar1 = uVar5 ^ (uVar11 << 0x15 | uVar1 >> 0xb);
  uVar8 = uVar9 + uVar6 ^ (uVar9 << 0x11 | uVar2 >> 0xf);
  uVar10 = uVar3 ^ (uVar2 << 0x11 | uVar9 >> 0xf);
  uVar7 = uVar7 + uVar10 + CARRY4(uVar5,uVar8);
  uVar2 = uVar1 + uVar3;
  uVar3 = uVar4 + uVar9 + uVar6 + (uint)CARRY4(uVar1,uVar3);
  uVar12 = uVar3 ^ (uVar4 << 0x10 | uVar1 >> 0x10);
  uVar9 = uVar2 ^ (uVar1 << 0x10 | uVar4 >> 0x10);
  uVar6 = (uVar8 << 0xd | uVar10 >> 0x13) ^ uVar5 + uVar8;
  uVar1 = uVar7 ^ (uVar10 << 0xd | uVar8 >> 0x13);
  uVar4 = uVar12 + uVar5 + uVar8 + (uint)CARRY4(uVar9,uVar7);
  uVar11 = uVar6 + uVar2 ^ (uVar6 << 0x11 | uVar1 >> 0xf);
  uVar5 = uVar4 ^ (uVar12 << 0x15 | uVar9 >> 0xb);
  uVar3 = uVar3 + uVar1 + CARRY4(uVar6,uVar2);
  param_1 = param_1 ^ uVar9 + uVar7;
  uVar7 = uVar9 + uVar7 ^ (uVar9 << 0x15 | uVar12 >> 0xb);
  uVar10 = uVar11 + param_1;
  uVar8 = (uVar1 << 0x11 | uVar6 >> 0xf) ^ uVar3;
  uVar3 = uVar3 ^ 0xff;
  uVar1 = uVar8 + (uVar4 ^ 0x4000000) + (uint)CARRY4(uVar11,param_1);
  uVar4 = uVar7 + uVar3;
  uVar2 = uVar5 + uVar6 + uVar2 + (uint)CARRY4(uVar7,uVar3);
  uVar3 = (uVar7 << 0x10 | uVar5 >> 0x10) ^ uVar4;
  uVar6 = uVar2 ^ (uVar5 << 0x10 | uVar7 >> 0x10);
  uVar9 = uVar10 ^ (uVar11 << 0xd | uVar8 >> 0x13);
  uVar7 = (uVar8 << 0xd | uVar11 >> 0x13) ^ uVar1;
  uVar5 = uVar3 + uVar1;
  uVar1 = uVar6 + uVar10 + CARRY4(uVar3,uVar1);
  uVar8 = uVar5 ^ (uVar3 << 0x15 | uVar6 >> 0xb);
  uVar10 = uVar9 + uVar4 ^ (uVar9 << 0x11 | uVar7 >> 0xf);
  uVar2 = uVar7 + uVar2 + CARRY4(uVar9,uVar4);
  uVar6 = (uVar6 << 0x15 | uVar3 >> 0xb) ^ uVar1;
  uVar11 = uVar2 ^ (uVar7 << 0x11 | uVar9 >> 0xf);
  uVar1 = uVar1 + uVar11 + CARRY4(uVar5,uVar10);
  uVar7 = uVar8 + uVar2;
  uVar3 = uVar9 + uVar4 + uVar6 + CARRY4(uVar8,uVar2);
  uVar4 = (uVar8 << 0x10 | uVar6 >> 0x10) ^ uVar7;
  uVar6 = (uVar6 << 0x10 | uVar8 >> 0x10) ^ uVar3;
  uVar12 = (uVar10 << 0xd | uVar11 >> 0x13) ^ uVar5 + uVar10;
  uVar2 = (uVar11 << 0xd | uVar10 >> 0x13) ^ uVar1;
  uVar8 = uVar1 + uVar4;
  uVar1 = uVar5 + uVar10 + uVar6 + CARRY4(uVar1,uVar4);
  uVar10 = (uVar12 << 0x11 | uVar2 >> 0xf) ^ uVar12 + uVar7;
  uVar3 = uVar3 + uVar2 + CARRY4(uVar12,uVar7);
  uVar9 = (uVar6 << 0x15 | uVar4 >> 0xb) ^ uVar1;
  uVar6 = (uVar4 << 0x15 | uVar6 >> 0xb) ^ uVar8;
  uVar2 = (uVar2 << 0x11 | uVar12 >> 0xf) ^ uVar3;
  uVar1 = uVar1 + uVar2 + CARRY4(uVar8,uVar10);
  uVar4 = uVar3 + uVar6;
  uVar3 = uVar12 + uVar7 + uVar9 + CARRY4(uVar3,uVar6);
  uVar5 = (uVar6 << 0x10 | uVar9 >> 0x10) ^ uVar4;
  uVar6 = (uVar9 << 0x10 | uVar6 >> 0x10) ^ uVar3;
  uVar11 = (uVar10 << 0xd | uVar2 >> 0x13) ^ uVar8 + uVar10;
  uVar2 = (uVar2 << 0xd | uVar10 >> 0x13) ^ uVar1;
  uVar7 = uVar1 + uVar5;
  uVar9 = uVar8 + uVar10 + uVar6 + CARRY4(uVar1,uVar5);
  uVar10 = (uVar11 << 0x11 | uVar2 >> 0xf) ^ uVar11 + uVar4;
  uVar8 = (uVar6 << 0x15 | uVar5 >> 0xb) ^ uVar9;
  uVar3 = uVar3 + uVar2 + CARRY4(uVar11,uVar4);
  uVar6 = (uVar5 << 0x15 | uVar6 >> 0xb) ^ uVar7;
  uVar12 = (uVar2 << 0x11 | uVar11 >> 0xf) ^ uVar3;
  uVar1 = uVar3 + uVar6;
  uVar2 = uVar8 + uVar11 + uVar4 + (uint)CARRY4(uVar3,uVar6);
  uVar5 = (uVar8 << 0x10 | uVar6 >> 0x10) ^ uVar2;
  uVar3 = (uVar6 << 0x10 | uVar8 >> 0x10) ^ uVar1;
  uVar6 = (uVar12 << 0xd | uVar10 >> 0x13) ^ uVar9 + uVar12 + CARRY4(uVar7,uVar10);
  uVar4 = (uVar10 << 0xd | uVar12 >> 0x13) ^ uVar7 + uVar10;
  uVar7 = uVar6 + uVar2 + CARRY4(uVar4,uVar1);
  return CONCAT44(uVar4 + uVar1 ^
                  (uVar5 << 0x15 | uVar3 >> 0xb) ^ uVar7 ^ (uVar6 << 0x11 | uVar4 >> 0xf),
                  (uVar4 << 0x11 | uVar6 >> 0xf) ^ (uVar3 << 0x15 | uVar5 >> 0xb) ^ uVar4 + uVar1 ^
                  uVar7);
}
