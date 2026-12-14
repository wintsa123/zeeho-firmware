// 功能：SipHash-2-4 通用实现(8字节对齐数据)：用16字节 key 与 SipHash 初始常量异或初始化 v0..v3，按8字节字逐块做两轮 SipRound 压缩并累加，尾部按 (len & 7) 构造 last word 并混入长度字节，最后做4轮 finalization，返回64位 MAC。
// 名称：__siphash_aligned
// 地址：0xc06c91ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 __siphash_aligned(uint *param_1,uint param_2,uint *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uStack_3c;
  uint uStack_38;

  puVar10 = (uint *)((int)param_1 + (param_2 & 0xfffffff8));
  uStack_3c = param_2 << 0x18;
  uStack_38 = 0;
  uVar7 = param_3[2] ^ 0x6e646f6d;
  uVar12 = param_3[2] ^ 0x79746573;
  uVar6 = param_3[3] ^ 0x646f7261;
  uVar13 = param_3[3] ^ 0x74656462;
  uVar3 = *param_3 ^ 0x6e657261;
  uVar8 = *param_3 ^ 0x70736575;
  uVar15 = param_3[1] ^ 0x6c796765;
  uVar4 = param_3[1] ^ 0x736f6d65;
  if (param_1 == puVar10) {
    puVar2 = param_1;
  }
  else {
    puVar2 = param_1;
    do {
      uVar9 = *puVar2;
      puVar1 = puVar2 + 1;
      uVar5 = uVar6 + uVar4 + CARRY4(uVar8,uVar7);
      uVar12 = uVar9 ^ uVar12;
      uVar13 = *puVar1 ^ uVar13;
      uVar4 = uVar12 + uVar3;
      uVar16 = uVar13 + uVar15 + CARRY4(uVar12,uVar3);
      uVar15 = (uVar12 << 0x10 | uVar13 >> 0x10) ^ uVar4;
      uVar11 = (uVar6 << 0xd | uVar7 >> 0x13) ^ uVar5;
      uVar12 = (uVar13 << 0x10 | uVar12 >> 0x10) ^ uVar16;
      uVar13 = (uVar7 << 0xd | uVar6 >> 0x13) ^ uVar8 + uVar7;
      uVar6 = uVar5 + uVar15;
      uVar3 = uVar8 + uVar7 + uVar12 + CARRY4(uVar5,uVar15);
      uVar5 = uVar11 + uVar16 + CARRY4(uVar13,uVar4);
      uVar14 = (uVar12 << 0x15 | uVar15 >> 0xb) ^ uVar3;
      uVar8 = (uVar13 << 0x11 | uVar11 >> 0xf) ^ uVar13 + uVar4;
      uVar15 = (uVar15 << 0x15 | uVar12 >> 0xb) ^ uVar6;
      uVar7 = (uVar11 << 0x11 | uVar13 >> 0xf) ^ uVar5;
      uVar12 = uVar7 + uVar3 + CARRY4(uVar6,uVar8);
      uVar17 = uVar5 + uVar15;
      uVar16 = (uVar15 << 0x10 | uVar14 >> 0x10) ^ uVar17;
      uVar3 = uVar13 + uVar4 + uVar14 + CARRY4(uVar5,uVar15);
      uVar5 = (uVar7 << 0xd | uVar8 >> 0x13) ^ uVar12;
      uVar7 = (uVar8 << 0xd | uVar7 >> 0x13) ^ uVar6 + uVar8;
      uVar11 = (uVar14 << 0x10 | uVar15 >> 0x10) ^ uVar3;
      uVar4 = uVar6 + uVar8 + uVar11 + CARRY4(uVar12,uVar16);
      uVar15 = uVar7 + uVar17;
      uVar3 = uVar5 + uVar3 + CARRY4(uVar7,uVar17);
      uVar6 = (uVar5 << 0x11 | uVar7 >> 0xf) ^ uVar3;
      puVar2 = puVar2 + 2;
      uVar8 = uVar9 ^ uVar12 + uVar16;
      uVar13 = (uVar11 << 0x15 | uVar16 >> 0xb) ^ uVar4;
      uVar12 = (uVar16 << 0x15 | uVar11 >> 0xb) ^ uVar12 + uVar16;
      uVar4 = uVar4 ^ *puVar1;
      uVar7 = (uVar7 << 0x11 | uVar5 >> 0xf) ^ uVar15;
    } while (puVar10 != puVar2);
    puVar2 = puVar10;
  }
  switch(param_2 & 7) {
  case 1:
    uStack_38 = (uint)*(byte *)((int)param_1 + (param_2 & 0xfffffff8));
    break;
  case 3:
    uStack_38 = (uint)*(byte *)((int)puVar10 + 2) << 0x10;
  case 2:
    uStack_38 = uStack_38 | (ushort)*puVar2;
    break;
  case 7:
    uStack_3c = uStack_3c | (uint)*(byte *)((int)puVar10 + 6) << 0x10;
  case 6:
    uStack_3c = uStack_3c | (uint)*(byte *)((int)puVar10 + 5) << 8;
  case 5:
    uStack_3c = uStack_3c | (byte)puVar10[1];
  case 4:
    uStack_38 = *puVar2;
  }
  uVar4 = uVar6 + uVar4 + CARRY4(uVar8,uVar7);
  uVar12 = uVar12 ^ uStack_38;
  uVar5 = uVar12 + uVar3;
  uVar13 = uStack_3c ^ uVar13;
  uVar16 = uVar13 + uVar15 + CARRY4(uVar12,uVar3);
  uVar15 = (uVar7 << 0xd | uVar6 >> 0x13) ^ uVar8 + uVar7;
  uVar11 = uVar16 ^ (uVar13 << 0x10 | uVar12 >> 0x10);
  uVar13 = uVar5 ^ (uVar12 << 0x10 | uVar13 >> 0x10);
  uVar3 = uVar4 ^ (uVar6 << 0xd | uVar7 >> 0x13);
  uVar12 = uVar13 + uVar4;
  uVar8 = uVar11 + uVar8 + uVar7 + (uint)CARRY4(uVar13,uVar4);
  uVar9 = uVar8 ^ (uVar11 << 0x15 | uVar13 >> 0xb);
  uVar7 = uVar15 + uVar5 ^ (uVar15 << 0x11 | uVar3 >> 0xf);
  uVar4 = uVar3 + uVar16 + CARRY4(uVar15,uVar5);
  uVar6 = (uVar3 << 0x11 | uVar15 >> 0xf) ^ uVar4;
  uVar11 = uVar12 ^ (uVar13 << 0x15 | uVar11 >> 0xb);
  uVar13 = uVar6 + uVar8 + CARRY4(uVar12,uVar7);
  uVar3 = uVar11 + uVar4;
  uVar4 = uVar9 + uVar15 + uVar5 + (uint)CARRY4(uVar11,uVar4);
  uVar5 = uVar4 ^ (uVar9 << 0x10 | uVar11 >> 0x10);
  uVar15 = uVar3 ^ (uVar11 << 0x10 | uVar9 >> 0x10);
  uVar8 = (uVar7 << 0xd | uVar6 >> 0x13) ^ uVar12 + uVar7;
  uVar6 = (uVar6 << 0xd | uVar7 >> 0x13) ^ uVar13;
  uVar7 = uVar5 + uVar12 + uVar7 + (uint)CARRY4(uVar15,uVar13);
  uStack_38 = uStack_38 ^ uVar15 + uVar13;
  uVar13 = uVar15 + uVar13 ^ (uVar15 << 0x15 | uVar5 >> 0xb);
  uVar5 = uVar7 ^ (uVar5 << 0x15 | uVar15 >> 0xb);
  uVar15 = uVar6 + uVar4 + CARRY4(uVar8,uVar3);
  uVar11 = uVar8 + uVar3 ^ (uVar8 << 0x11 | uVar6 >> 0xf);
  uVar4 = uVar11 + uStack_38;
  uVar6 = (uVar6 << 0x11 | uVar8 >> 0xf) ^ uVar15;
  uVar15 = uVar15 ^ 0xff;
  uVar12 = uVar6 + (uVar7 ^ uStack_3c) + (uint)CARRY4(uVar11,uStack_38);
  uVar9 = uVar13 + uVar15;
  uVar8 = uVar5 + uVar8 + uVar3 + (uint)CARRY4(uVar13,uVar15);
  uVar7 = (uVar13 << 0x10 | uVar5 >> 0x10) ^ uVar9;
  uVar3 = uVar8 ^ (uVar5 << 0x10 | uVar13 >> 0x10);
  uVar13 = uVar4 ^ (uVar11 << 0xd | uVar6 >> 0x13);
  uVar6 = uVar12 ^ (uVar6 << 0xd | uVar11 >> 0x13);
  uVar15 = uVar7 + uVar12;
  uVar4 = uVar4 + uVar3 + CARRY4(uVar7,uVar12);
  uVar12 = (uVar3 << 0x15 | uVar7 >> 0xb) ^ uVar4;
  uVar11 = uVar13 + uVar9 ^ (uVar13 << 0x11 | uVar6 >> 0xf);
  uVar8 = uVar6 + uVar8 + CARRY4(uVar13,uVar9);
  uVar5 = (uVar7 << 0x15 | uVar3 >> 0xb) ^ uVar15;
  uVar6 = (uVar6 << 0x11 | uVar13 >> 0xf) ^ uVar8;
  uVar4 = uVar6 + uVar4 + CARRY4(uVar15,uVar11);
  uVar7 = uVar5 + uVar8;
  uVar9 = uVar12 + uVar13 + uVar9 + (uint)CARRY4(uVar5,uVar8);
  uVar3 = (uVar5 << 0x10 | uVar12 >> 0x10) ^ uVar7;
  uVar12 = uVar9 ^ (uVar12 << 0x10 | uVar5 >> 0x10);
  uVar13 = (uVar11 << 0xd | uVar6 >> 0x13) ^ uVar15 + uVar11;
  uVar8 = (uVar6 << 0xd | uVar11 >> 0x13) ^ uVar4;
  uVar6 = uVar3 + uVar4;
  uVar5 = uVar15 + uVar11 + uVar12 + CARRY4(uVar3,uVar4);
  uVar15 = uVar6 ^ (uVar3 << 0x15 | uVar12 >> 0xb);
  uVar11 = uVar13 + uVar7 ^ (uVar13 << 0x11 | uVar8 >> 0xf);
  uVar3 = (uVar12 << 0x15 | uVar3 >> 0xb) ^ uVar5;
  uVar4 = uVar8 + uVar9 + CARRY4(uVar13,uVar7);
  uVar8 = (uVar8 << 0x11 | uVar13 >> 0xf) ^ uVar4;
  uVar5 = uVar8 + uVar5 + CARRY4(uVar6,uVar11);
  uVar12 = uVar15 + uVar4;
  uVar4 = uVar13 + uVar7 + uVar3 + CARRY4(uVar15,uVar4);
  uVar7 = (uVar3 << 0x10 | uVar15 >> 0x10) ^ uVar4;
  uVar16 = uVar6 + uVar11 ^ (uVar11 << 0xd | uVar8 >> 0x13);
  uVar9 = uVar12 ^ (uVar15 << 0x10 | uVar3 >> 0x10);
  uVar3 = (uVar8 << 0xd | uVar11 >> 0x13) ^ uVar5;
  uVar8 = uVar9 + uVar5;
  uVar13 = uVar7 + uVar6 + uVar11 + (uint)CARRY4(uVar9,uVar5);
  uVar15 = (uVar9 << 0x15 | uVar7 >> 0xb) ^ uVar8;
  uVar7 = uVar13 ^ (uVar7 << 0x15 | uVar9 >> 0xb);
  uVar4 = uVar4 + uVar3 + CARRY4(uVar16,uVar12);
  uVar5 = uVar16 + uVar12 ^ (uVar16 << 0x11 | uVar3 >> 0xf);
  uVar9 = uVar4 ^ (uVar3 << 0x11 | uVar16 >> 0xf);
  uVar6 = uVar15 + uVar4;
  uVar3 = uVar7 + uVar16 + uVar12 + (uint)CARRY4(uVar15,uVar4);
  uVar4 = (uVar15 << 0x10 | uVar7 >> 0x10) ^ uVar6;
  uVar12 = (uVar7 << 0x10 | uVar15 >> 0x10) ^ uVar3;
  uVar7 = uVar13 + uVar9 + CARRY4(uVar8,uVar5) ^ (uVar9 << 0xd | uVar5 >> 0x13);
  uVar8 = uVar8 + uVar5 ^ (uVar5 << 0xd | uVar9 >> 0x13);
  uVar3 = uVar7 + uVar3 + CARRY4(uVar8,uVar6);
  return CONCAT44(uVar8 + uVar6 ^
                  (uVar12 << 0x15 | uVar4 >> 0xb) ^ uVar3 ^ (uVar7 << 0x11 | uVar8 >> 0xf),
                  uVar3 ^ (uVar4 << 0x15 | uVar12 >> 0xb) ^ uVar8 + uVar6 ^
                          (uVar8 << 0x11 | uVar7 >> 0xf));
}
