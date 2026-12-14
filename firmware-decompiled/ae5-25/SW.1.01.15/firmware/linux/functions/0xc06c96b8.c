// 功能：内联展开的 SipHash-2-4 计算：对1个64位消息值(两参数)与16字节 key 初始化四个状态字，压缩该消息块并累加长度，随后执行终结轮，返回64位哈希值。
// 名称：siphash_1u64
// 地址：0xc06c96b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 siphash_1u64(uint param_1,uint param_2,uint *param_3)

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

  uVar6 = param_3[2] ^ 0x6e646f6d;
  uVar7 = param_3[3] ^ param_2 ^ 0x74656462;
  uVar3 = *param_3 ^ 0x70736575;
  uVar4 = uVar6 + uVar3;
  uVar5 = param_3[3] ^ 0x646f7261;
  uVar11 = param_3[2] ^ param_1 ^ 0x79746573;
  uVar1 = *param_3 ^ 0x6e657261;
  uVar3 = uVar5 + (param_3[1] ^ 0x736f6d65) + (uint)CARRY4(uVar6,uVar3);
  uVar2 = uVar1 + uVar11;
  uVar1 = (param_3[1] ^ 0x6c796765) + uVar7 + CARRY4(uVar1,uVar11);
  uVar12 = uVar1 ^ (uVar7 << 0x10 | uVar11 >> 0x10);
  uVar9 = uVar4 ^ (uVar6 << 0xd | uVar5 >> 0x13);
  uVar11 = uVar2 ^ (uVar11 << 0x10 | uVar7 >> 0x10);
  uVar5 = uVar3 ^ (uVar5 << 0xd | uVar6 >> 0x13);
  uVar6 = uVar11 + uVar3;
  uVar3 = uVar12 + uVar4 + CARRY4(uVar11,uVar3);
  uVar7 = uVar9 + uVar2 ^ (uVar9 << 0x11 | uVar5 >> 0xf);
  uVar1 = uVar5 + uVar1 + CARRY4(uVar9,uVar2);
  uVar8 = uVar3 ^ (uVar12 << 0x15 | uVar11 >> 0xb);
  uVar4 = (uVar5 << 0x11 | uVar9 >> 0xf) ^ uVar1;
  uVar11 = uVar6 ^ (uVar11 << 0x15 | uVar12 >> 0xb);
  uVar5 = uVar4 + uVar3 + CARRY4(uVar6,uVar7);
  uVar3 = uVar11 + uVar1;
  uVar1 = uVar8 + uVar9 + uVar2 + (uint)CARRY4(uVar11,uVar1);
  uVar12 = uVar1 ^ (uVar8 << 0x10 | uVar11 >> 0x10);
  uVar8 = uVar3 ^ (uVar11 << 0x10 | uVar8 >> 0x10);
  uVar11 = uVar6 + uVar7 ^ (uVar7 << 0xd | uVar4 >> 0x13);
  uVar2 = (uVar4 << 0xd | uVar7 >> 0x13) ^ uVar5;
  uVar6 = uVar12 + uVar6 + uVar7 + (uint)CARRY4(uVar8,uVar5);
  uVar9 = uVar6 ^ (uVar12 << 0x15 | uVar8 >> 0xb);
  uVar13 = (uVar8 << 0x15 | uVar12 >> 0xb) ^ uVar8 + uVar5;
  uVar10 = uVar11 + uVar3 ^ (uVar11 << 0x11 | uVar2 >> 0xf);
  uVar4 = uVar2 + uVar1 + CARRY4(uVar11,uVar3);
  uVar12 = uVar9 ^ 0x8000000;
  param_1 = param_1 ^ uVar8 + uVar5;
  uVar1 = uVar10 + param_1;
  uVar2 = (uVar2 << 0x11 | uVar11 >> 0xf) ^ uVar4;
  uVar7 = uVar2 + (uVar6 ^ param_2) + (uint)CARRY4(uVar10,param_1);
  uVar5 = uVar13 + uVar4;
  uVar4 = uVar12 + uVar11 + uVar3 + (uint)CARRY4(uVar13,uVar4);
  uVar11 = uVar4 ^ (uVar9 << 0x10 | uVar13 >> 0x10);
  uVar6 = (uVar13 << 0x10 | uVar12 >> 0x10) ^ uVar5;
  uVar3 = (uVar10 << 0xd | uVar2 >> 0x13) ^ uVar1;
  uVar2 = (uVar2 << 0xd | uVar10 >> 0x13) ^ uVar7;
  uVar8 = uVar6 + uVar7;
  uVar1 = uVar11 + uVar1 + CARRY4(uVar6,uVar7);
  uVar9 = uVar3 + uVar5 ^ (uVar3 << 0x11 | uVar2 >> 0xf);
  uVar4 = uVar2 + uVar4 + CARRY4(uVar3,uVar5);
  uVar7 = (uVar11 << 0x15 | uVar6 >> 0xb) ^ uVar1;
  uVar11 = (uVar6 << 0x15 | uVar11 >> 0xb) ^ uVar8;
  uVar2 = (uVar2 << 0x11 | uVar3 >> 0xf) ^ uVar4;
  uVar1 = uVar2 + uVar1 + CARRY4(uVar8,uVar9);
  uVar6 = uVar11 + uVar4;
  uVar4 = uVar3 + uVar5 + uVar7 + CARRY4(uVar11,uVar4);
  uVar5 = (uVar7 << 0x10 | uVar11 >> 0x10) ^ uVar4;
  uVar7 = (uVar11 << 0x10 | uVar7 >> 0x10) ^ uVar6;
  uVar11 = uVar8 + uVar9 ^ (uVar9 << 0xd | uVar2 >> 0x13);
  uVar2 = (uVar2 << 0xd | uVar9 >> 0x13) ^ uVar1;
  uVar3 = uVar7 + uVar1;
  uVar1 = uVar5 + uVar8 + uVar9 + (uint)CARRY4(uVar7,uVar1);
  uVar8 = (uVar5 << 0x15 | uVar7 >> 0xb) ^ uVar1;
  uVar12 = uVar11 + uVar6 ^ (uVar11 << 0x11 | uVar2 >> 0xf);
  uVar4 = uVar4 + uVar2 + CARRY4(uVar11,uVar6);
  uVar7 = (uVar7 << 0x15 | uVar5 >> 0xb) ^ uVar3;
  uVar2 = uVar4 ^ (uVar2 << 0x11 | uVar11 >> 0xf);
  uVar4 = uVar4 ^ 0xff;
  uVar1 = uVar2 + (uVar1 ^ 0x8000000) + (uint)CARRY4(uVar12,uVar3);
  uVar5 = uVar7 + uVar4;
  uVar4 = uVar8 + uVar11 + uVar6 + (uint)CARRY4(uVar7,uVar4);
  uVar11 = (uVar8 << 0x10 | uVar7 >> 0x10) ^ uVar4;
  uVar7 = (uVar7 << 0x10 | uVar8 >> 0x10) ^ uVar5;
  uVar9 = (uVar12 << 0xd | uVar2 >> 0x13) ^ uVar12 + uVar3;
  uVar2 = (uVar2 << 0xd | uVar12 >> 0x13) ^ uVar1;
  uVar6 = uVar1 + uVar7;
  uVar1 = uVar11 + uVar12 + uVar3 + (uint)CARRY4(uVar1,uVar7);
  uVar8 = (uVar9 << 0x11 | uVar2 >> 0xf) ^ uVar9 + uVar5;
  uVar4 = uVar4 + uVar2 + CARRY4(uVar9,uVar5);
  uVar3 = (uVar11 << 0x15 | uVar7 >> 0xb) ^ uVar1;
  uVar7 = (uVar7 << 0x15 | uVar11 >> 0xb) ^ uVar6;
  uVar12 = (uVar2 << 0x11 | uVar9 >> 0xf) ^ uVar4;
  uVar1 = uVar1 + uVar12 + CARRY4(uVar6,uVar8);
  uVar2 = uVar4 + uVar7;
  uVar5 = uVar9 + uVar5 + uVar3 + CARRY4(uVar4,uVar7);
  uVar11 = (uVar3 << 0x10 | uVar7 >> 0x10) ^ uVar5;
  uVar7 = (uVar7 << 0x10 | uVar3 >> 0x10) ^ uVar2;
  uVar9 = (uVar8 << 0xd | uVar12 >> 0x13) ^ uVar6 + uVar8;
  uVar4 = (uVar12 << 0xd | uVar8 >> 0x13) ^ uVar1;
  uVar3 = uVar1 + uVar7;
  uVar6 = uVar11 + uVar6 + uVar8 + (uint)CARRY4(uVar1,uVar7);
  uVar8 = (uVar9 << 0x11 | uVar4 >> 0xf) ^ uVar9 + uVar2;
  uVar5 = uVar5 + uVar4 + CARRY4(uVar9,uVar2);
  uVar1 = (uVar11 << 0x15 | uVar7 >> 0xb) ^ uVar6;
  uVar7 = (uVar7 << 0x15 | uVar11 >> 0xb) ^ uVar3;
  uVar12 = (uVar4 << 0x11 | uVar9 >> 0xf) ^ uVar5;
  uVar6 = uVar6 + uVar12 + CARRY4(uVar3,uVar8);
  uVar4 = uVar5 + uVar7;
  uVar2 = uVar9 + uVar2 + uVar1 + CARRY4(uVar5,uVar7);
  uVar11 = (uVar1 << 0x10 | uVar7 >> 0x10) ^ uVar2;
  uVar7 = (uVar7 << 0x10 | uVar1 >> 0x10) ^ uVar4;
  uVar9 = (uVar8 << 0xd | uVar12 >> 0x13) ^ uVar3 + uVar8;
  uVar1 = (uVar12 << 0xd | uVar8 >> 0x13) ^ uVar6;
  uVar5 = uVar6 + uVar7;
  uVar8 = uVar3 + uVar8 + uVar11 + CARRY4(uVar6,uVar7);
  uVar6 = (uVar11 << 0x15 | uVar7 >> 0xb) ^ uVar8;
  uVar2 = uVar2 + uVar1 + CARRY4(uVar9,uVar4);
  uVar7 = (uVar7 << 0x15 | uVar11 >> 0xb) ^ uVar5;
  uVar12 = (uVar9 << 0x11 | uVar1 >> 0xf) ^ uVar9 + uVar4;
  uVar11 = (uVar1 << 0x11 | uVar9 >> 0xf) ^ uVar2;
  uVar3 = uVar2 + uVar7;
  uVar1 = uVar6 + uVar9 + uVar4 + (uint)CARRY4(uVar2,uVar7);
  uVar4 = (uVar7 << 0x10 | uVar6 >> 0x10) ^ uVar3;
  uVar6 = (uVar6 << 0x10 | uVar7 >> 0x10) ^ uVar1;
  uVar7 = (uVar11 << 0xd | uVar12 >> 0x13) ^ uVar8 + uVar11 + CARRY4(uVar5,uVar12);
  uVar2 = (uVar12 << 0xd | uVar11 >> 0x13) ^ uVar5 + uVar12;
  uVar1 = uVar7 + uVar1 + CARRY4(uVar2,uVar3);
  return CONCAT44(uVar2 + uVar3 ^
                  (uVar6 << 0x15 | uVar4 >> 0xb) ^ uVar1 ^ (uVar7 << 0x11 | uVar2 >> 0xf),
                  uVar1 ^ (uVar4 << 0x15 | uVar6 >> 0xb) ^ uVar2 + uVar3 ^
                          (uVar2 << 0x11 | uVar7 >> 0xf));
}
