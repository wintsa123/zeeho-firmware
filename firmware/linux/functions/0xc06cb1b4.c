// 功能：内联展开的 SipHash-2-4 计算(3个32位消息)：将三个32位值打包为消息字，用 key 与 SipHash 常量初始化，逐块压缩并累加长度，终结后返回64位哈希。
// 名称：siphash_3u32
// 地址：0xc06cb1b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 siphash_3u32(uint param_1,uint param_2,uint param_3,uint *param_4)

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
  uint uVar13;
  uint uVar14;

  uVar5 = param_4[2] ^ 0x6e646f6d;
  uVar12 = param_4[2] ^ param_1 ^ 0x79746573;
  uVar6 = param_4[3] ^ param_2 ^ 0x74656462;
  uVar1 = *param_4 ^ 0x70736575;
  uVar2 = uVar5 + uVar1;
  uVar9 = param_4[3] ^ 0x646f7261;
  uVar3 = *param_4 ^ 0x6e657261;
  uVar1 = uVar9 + (param_4[1] ^ 0x736f6d65) + (uint)CARRY4(uVar5,uVar1);
  uVar4 = uVar3 + uVar12;
  uVar7 = (param_4[1] ^ 0x6c796765) + uVar6 + CARRY4(uVar3,uVar12);
  uVar10 = uVar2 ^ (uVar5 << 0xd | uVar9 >> 0x13);
  uVar8 = uVar4 ^ (uVar12 << 0x10 | uVar6 >> 0x10);
  uVar12 = uVar7 ^ (uVar6 << 0x10 | uVar12 >> 0x10);
  uVar5 = (uVar9 << 0xd | uVar5 >> 0x13) ^ uVar1;
  uVar3 = uVar8 + uVar1;
  uVar13 = uVar12 + uVar2 + CARRY4(uVar8,uVar1);
  uVar9 = uVar10 + uVar4 ^ (uVar10 << 0x11 | uVar5 >> 0xf);
  uVar6 = uVar5 + uVar7 + CARRY4(uVar10,uVar4);
  uVar2 = (uVar8 << 0x15 | uVar12 >> 0xb) ^ uVar3;
  uVar7 = uVar13 ^ (uVar12 << 0x15 | uVar8 >> 0xb);
  uVar1 = uVar6 ^ (uVar5 << 0x11 | uVar10 >> 0xf);
  uVar13 = uVar13 + uVar1 + CARRY4(uVar3,uVar9);
  uVar5 = uVar2 + uVar6;
  uVar6 = uVar7 + uVar10 + uVar4 + (uint)CARRY4(uVar2,uVar6);
  uVar10 = uVar5 ^ (uVar2 << 0x10 | uVar7 >> 0x10);
  uVar2 = uVar6 ^ (uVar7 << 0x10 | uVar2 >> 0x10);
  uVar8 = uVar3 + uVar9 ^ (uVar9 << 0xd | uVar1 >> 0x13);
  uVar1 = uVar13 ^ (uVar1 << 0xd | uVar9 >> 0x13);
  uVar4 = uVar3 + uVar9 + uVar2 + CARRY4(uVar10,uVar13);
  uVar9 = uVar4 ^ (uVar2 << 0x15 | uVar10 >> 0xb);
  uVar3 = uVar10 + uVar13 ^ (uVar10 << 0x15 | uVar2 >> 0xb) ^ param_3;
  uVar6 = uVar1 + uVar6 + CARRY4(uVar8,uVar5);
  uVar14 = uVar8 + uVar5 ^ (uVar8 << 0x11 | uVar1 >> 0xf);
  uVar11 = uVar9 ^ 0xc000000;
  param_1 = param_1 ^ uVar10 + uVar13;
  uVar7 = uVar14 + param_1;
  uVar1 = uVar6 ^ (uVar1 << 0x11 | uVar8 >> 0xf);
  uVar2 = uVar1 + (param_2 ^ uVar4) + (uint)CARRY4(uVar14,param_1);
  uVar12 = uVar3 + uVar6;
  uVar4 = uVar11 + uVar8 + uVar5 + (uint)CARRY4(uVar3,uVar6);
  uVar5 = uVar12 ^ (uVar3 << 0x10 | uVar11 >> 0x10);
  uVar6 = uVar4 ^ (uVar9 << 0x10 | uVar3 >> 0x10);
  uVar8 = uVar7 ^ (uVar14 << 0xd | uVar1 >> 0x13);
  uVar3 = uVar2 ^ (uVar1 << 0xd | uVar14 >> 0x13);
  uVar1 = uVar5 + uVar2;
  uVar7 = uVar6 + uVar7 + CARRY4(uVar5,uVar2);
  uVar2 = uVar7 ^ (uVar6 << 0x15 | uVar5 >> 0xb);
  uVar11 = uVar8 + uVar12 ^ (uVar8 << 0x11 | uVar3 >> 0xf);
  uVar4 = uVar3 + uVar4 + CARRY4(uVar8,uVar12);
  uVar10 = uVar1 ^ (uVar5 << 0x15 | uVar6 >> 0xb);
  uVar9 = (uVar3 << 0x11 | uVar8 >> 0xf) ^ uVar4;
  uVar5 = uVar9 + uVar7 + CARRY4(uVar1,uVar11);
  uVar6 = uVar10 + uVar4;
  uVar3 = uVar2 + uVar8 + uVar12 + (uint)CARRY4(uVar10,uVar4);
  uVar4 = uVar3 ^ (uVar2 << 0x10 | uVar10 >> 0x10);
  uVar7 = uVar6 ^ (uVar10 << 0x10 | uVar2 >> 0x10);
  uVar8 = (uVar11 << 0xd | uVar9 >> 0x13) ^ uVar1 + uVar11;
  uVar2 = (uVar9 << 0xd | uVar11 >> 0x13) ^ uVar5;
  uVar1 = uVar4 + uVar1 + uVar11 + (uint)CARRY4(uVar7,uVar5);
  uVar9 = uVar1 ^ (uVar4 << 0x15 | uVar7 >> 0xb);
  uVar3 = uVar3 + uVar2 + CARRY4(uVar8,uVar6);
  uVar12 = uVar8 + uVar6 ^ (uVar8 << 0x11 | uVar2 >> 0xf);
  param_3 = param_3 ^ uVar7 + uVar5;
  uVar7 = uVar7 + uVar5 ^ (uVar7 << 0x15 | uVar4 >> 0xb);
  uVar4 = uVar12 + param_3;
  uVar2 = (uVar2 << 0x11 | uVar8 >> 0xf) ^ uVar3;
  uVar3 = uVar3 ^ 0xff;
  uVar1 = uVar2 + (uVar1 ^ 0xc000000) + (uint)CARRY4(uVar12,param_3);
  uVar5 = uVar7 + uVar3;
  uVar10 = uVar9 + uVar8 + uVar6 + (uint)CARRY4(uVar7,uVar3);
  uVar6 = (uVar7 << 0x10 | uVar9 >> 0x10) ^ uVar5;
  uVar7 = (uVar9 << 0x10 | uVar7 >> 0x10) ^ uVar10;
  uVar8 = (uVar12 << 0xd | uVar2 >> 0x13) ^ uVar4;
  uVar3 = (uVar2 << 0xd | uVar12 >> 0x13) ^ uVar1;
  uVar2 = uVar1 + uVar6;
  uVar4 = uVar4 + uVar7 + CARRY4(uVar1,uVar6);
  uVar11 = (uVar8 << 0x11 | uVar3 >> 0xf) ^ uVar8 + uVar5;
  uVar1 = uVar3 + uVar10 + CARRY4(uVar8,uVar5);
  uVar9 = (uVar7 << 0x15 | uVar6 >> 0xb) ^ uVar4;
  uVar10 = (uVar6 << 0x15 | uVar7 >> 0xb) ^ uVar2;
  uVar6 = (uVar3 << 0x11 | uVar8 >> 0xf) ^ uVar1;
  uVar4 = uVar4 + uVar6 + CARRY4(uVar2,uVar11);
  uVar3 = uVar1 + uVar10;
  uVar7 = uVar8 + uVar5 + uVar9 + CARRY4(uVar1,uVar10);
  uVar8 = (uVar10 << 0x10 | uVar9 >> 0x10) ^ uVar3;
  uVar12 = (uVar9 << 0x10 | uVar10 >> 0x10) ^ uVar7;
  uVar10 = (uVar11 << 0xd | uVar6 >> 0x13) ^ uVar2 + uVar11;
  uVar6 = (uVar6 << 0xd | uVar11 >> 0x13) ^ uVar4;
  uVar5 = uVar4 + uVar8;
  uVar1 = uVar2 + uVar11 + uVar12 + CARRY4(uVar4,uVar8);
  uVar11 = (uVar10 << 0x11 | uVar6 >> 0xf) ^ uVar10 + uVar3;
  uVar7 = uVar7 + uVar6 + CARRY4(uVar10,uVar3);
  uVar9 = (uVar8 << 0x15 | uVar12 >> 0xb) ^ uVar5;
  uVar2 = (uVar12 << 0x15 | uVar8 >> 0xb) ^ uVar1;
  uVar12 = (uVar6 << 0x11 | uVar10 >> 0xf) ^ uVar7;
  uVar1 = uVar1 + uVar12 + CARRY4(uVar5,uVar11);
  uVar6 = uVar7 + uVar9;
  uVar4 = uVar10 + uVar3 + uVar2 + CARRY4(uVar7,uVar9);
  uVar7 = (uVar9 << 0x10 | uVar2 >> 0x10) ^ uVar6;
  uVar8 = (uVar2 << 0x10 | uVar9 >> 0x10) ^ uVar4;
  uVar9 = (uVar11 << 0xd | uVar12 >> 0x13) ^ uVar5 + uVar11;
  uVar3 = (uVar12 << 0xd | uVar11 >> 0x13) ^ uVar1;
  uVar2 = uVar1 + uVar7;
  uVar5 = uVar8 + uVar5 + uVar11 + (uint)CARRY4(uVar1,uVar7);
  uVar1 = (uVar8 << 0x15 | uVar7 >> 0xb) ^ uVar5;
  uVar4 = uVar4 + uVar3 + CARRY4(uVar9,uVar6);
  uVar7 = (uVar7 << 0x15 | uVar8 >> 0xb) ^ uVar2;
  uVar10 = (uVar9 << 0x11 | uVar3 >> 0xf) ^ uVar9 + uVar6;
  uVar8 = (uVar3 << 0x11 | uVar9 >> 0xf) ^ uVar4;
  uVar3 = uVar4 + uVar7;
  uVar4 = uVar1 + uVar9 + uVar6 + (uint)CARRY4(uVar4,uVar7);
  uVar6 = (uVar7 << 0x10 | uVar1 >> 0x10) ^ uVar3;
  uVar7 = (uVar1 << 0x10 | uVar7 >> 0x10) ^ uVar4;
  uVar1 = uVar2 + uVar10 ^ (uVar10 << 0xd | uVar8 >> 0x13);
  uVar5 = (uVar8 << 0xd | uVar10 >> 0x13) ^ uVar5 + uVar8 + CARRY4(uVar2,uVar10);
  uVar2 = uVar5 + uVar4 + CARRY4(uVar1,uVar3);
  return CONCAT44(uVar1 + uVar3 ^
                  (uVar7 << 0x15 | uVar6 >> 0xb) ^ uVar2 ^ (uVar5 << 0x11 | uVar1 >> 0xf),
                  (uVar6 << 0x15 | uVar7 >> 0xb) ^ uVar1 + uVar3 ^ (uVar1 << 0x11 | uVar5 >> 0xf) ^
                  uVar2);
}
