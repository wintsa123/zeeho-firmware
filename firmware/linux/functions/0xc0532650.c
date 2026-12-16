// 功能：SHA-1 压缩变换：对 64 字节块扩展 80 字并执行 80 步轮函数更新五个状态字
// 名称：sha_transform
// 地址：0xc0532650
// 组件：Linux
// 反编译器：Ghidra 12.2

void sha_transform(uint *param_1,uint *param_2,uint *param_3)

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

  uVar2 = *param_2;
  uVar5 = *param_1;
  uVar1 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  uVar10 = param_1[1];
  uVar4 = param_1[2];
  uVar6 = param_1[3];
  uVar3 = param_1[4];
  *param_3 = uVar1;
  uVar2 = param_2[1];
  uVar7 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  uVar2 = uVar10 >> 2 | uVar10 << 0x1e;
  uVar1 = uVar3 + 0x5a827999 + (uVar5 >> 0x1b | uVar5 << 5) + ((uVar4 ^ uVar6) & uVar10 ^ uVar6) +
          uVar1;
  param_3[1] = uVar7;
  uVar10 = param_2[2];
  uVar3 = uVar5 >> 2 | uVar5 << 0x1e;
  uVar8 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
          uVar10 >> 0x18;
  uVar6 = ((uVar4 ^ uVar2) & uVar5 ^ uVar4) + uVar6 + 0x5a827999 + uVar7 +
          (uVar1 >> 0x1b | uVar1 * 0x20);
  param_3[2] = uVar8;
  uVar10 = param_2[3];
  uVar5 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar10 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
           uVar10 >> 0x18;
  uVar8 = ((uVar3 ^ uVar2) & uVar1 ^ uVar2) + uVar4 + 0x5a827999 + uVar8 +
          (uVar6 >> 0x1b | uVar6 * 0x20);
  param_3[3] = uVar10;
  uVar4 = param_2[4];
  uVar1 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  uVar9 = ((uVar5 ^ uVar3) & uVar6 ^ uVar3) + uVar2 + 0x5a827999 + uVar10 +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  param_3[4] = uVar4;
  uVar6 = param_2[5];
  uVar2 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar7 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  uVar10 = ((uVar1 ^ uVar5) & uVar8 ^ uVar5) + uVar4 + uVar3 + 0x5a827999 +
           (uVar9 >> 0x1b | uVar9 * 0x20);
  param_3[5] = uVar7;
  uVar6 = param_2[6];
  uVar3 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar4 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  uVar7 = ((uVar2 ^ uVar1) & uVar9 ^ uVar1) + uVar7 + 0x5a827999 + uVar5 +
          (uVar10 >> 0x1b | uVar10 * 0x20);
  param_3[6] = uVar4;
  uVar6 = param_2[7];
  uVar5 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  uVar10 = ((uVar3 ^ uVar2) & uVar10 ^ uVar2) + uVar4 + 0x5a827999 + uVar1 +
           (uVar7 >> 0x1b | uVar7 * 0x20);
  param_3[7] = uVar6;
  uVar4 = param_2[8];
  uVar1 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  uVar7 = ((uVar5 ^ uVar3) & uVar7 ^ uVar3) + uVar2 + uVar6 + 0x5a827999 +
          (uVar10 >> 0x1b | uVar10 * 0x20);
  param_3[8] = uVar4;
  uVar6 = param_2[9];
  uVar2 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  uVar4 = ((uVar1 ^ uVar5) & uVar10 ^ uVar5) + uVar3 + uVar4 + 0x5a827999 +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  param_3[9] = uVar6;
  uVar10 = param_2[10];
  uVar3 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar10 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
           uVar10 >> 0x18;
  uVar6 = uVar6 + 0x5a827999 + uVar5 + ((uVar2 ^ uVar1) & uVar7 ^ uVar1) +
          (uVar4 >> 0x1b | uVar4 * 0x20);
  param_3[10] = uVar10;
  uVar7 = param_2[0xb];
  uVar5 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
  uVar8 = uVar1 + uVar10 + 0x5a827999 + ((uVar3 ^ uVar2) & uVar4 ^ uVar2) +
          (uVar6 >> 0x1b | uVar6 * 0x20);
  param_3[0xb] = uVar7;
  uVar4 = param_2[0xc];
  uVar1 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  uVar9 = ((uVar5 ^ uVar3) & uVar6 ^ uVar3) + uVar2 + uVar7 + 0x5a827999 +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  param_3[0xc] = uVar4;
  uVar6 = param_2[0xd];
  uVar2 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar10 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18
  ;
  uVar7 = uVar3 + uVar4 + 0x5a827999 + ((uVar1 ^ uVar5) & uVar8 ^ uVar5) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  param_3[0xd] = uVar10;
  uVar6 = param_2[0xe];
  uVar3 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar4 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  uVar8 = ((uVar2 ^ uVar1) & uVar9 ^ uVar1) + uVar10 + 0x5a827999 + uVar5 +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  param_3[0xe] = uVar4;
  uVar5 = param_2[0xf];
  uVar6 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  uVar5 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar10 = ((uVar3 ^ uVar2) & uVar7 ^ uVar2) + uVar1 + uVar4 + 0x5a827999 +
           (uVar8 >> 0x1b | uVar8 * 0x20);
  param_3[0xf] = uVar6;
  uVar1 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar4 = param_3[2] ^ param_3[0xd] ^ param_3[8] ^ *param_3;
  uVar7 = ((uVar5 ^ uVar3) & uVar8 ^ uVar3) + uVar6 + 0x5a827999 + uVar2 +
          (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar2 = uVar4 >> 0x1f | uVar4 << 1;
  *param_3 = uVar2;
  uVar6 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar4 = param_3[3] ^ param_3[0xe] ^ param_3[9] ^ param_3[1];
  uVar10 = ((uVar1 ^ uVar5) & uVar10 ^ uVar5) + uVar3 + uVar2 + 0x5a827999 +
           (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar2 = uVar4 >> 0x1f | uVar4 << 1;
  param_3[1] = uVar2;
  uVar3 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar4 = param_3[4] ^ param_3[0xf] ^ param_3[10] ^ param_3[2];
  uVar7 = ((uVar6 ^ uVar1) & uVar7 ^ uVar1) + uVar5 + uVar2 + 0x5a827999 +
          (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar2 = uVar4 >> 0x1f | uVar4 << 1;
  param_3[2] = uVar2;
  uVar4 = param_3[3] ^ param_3[5] ^ *param_3 ^ param_3[0xb];
  uVar5 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar4 = uVar4 >> 0x1f | uVar4 << 1;
  uVar10 = ((uVar3 ^ uVar6) & uVar10 ^ uVar6) + uVar1 + uVar2 + 0x5a827999 +
           (uVar7 >> 0x1b | uVar7 * 0x20);
  param_3[3] = uVar4;
  uVar1 = param_3[4] ^ param_3[6] ^ param_3[1] ^ param_3[0xc];
  uVar2 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  uVar7 = ((uVar5 ^ uVar3) & uVar7 ^ uVar3) + uVar6 + uVar4 + 0x5a827999 +
          (uVar10 >> 0x1b | uVar10 * 0x20);
  param_3[4] = uVar1;
  uVar6 = param_3[7] ^ param_3[2] ^ param_3[0xd] ^ param_3[5];
  uVar4 = (uVar2 ^ uVar5 ^ uVar10) + uVar3 + uVar1 + 0x6ed9eba1 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar3 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar1 = uVar6 >> 0x1f | uVar6 << 1;
  param_3[5] = uVar1;
  uVar6 = param_3[6] ^ param_3[8] ^ param_3[3] ^ param_3[0xe];
  uVar10 = (uVar3 ^ uVar2 ^ uVar7) + uVar5 + uVar1 + 0x6ed9eba1 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar5 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar1 = uVar6 >> 0x1f | uVar6 << 1;
  param_3[6] = uVar1;
  uVar6 = param_3[7] ^ param_3[9] ^ param_3[4] ^ param_3[0xf];
  uVar7 = (uVar5 ^ uVar3 ^ uVar4) + uVar2 + uVar1 + 0x6ed9eba1 + (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar2 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar1 = uVar6 >> 0x1f | uVar6 << 1;
  param_3[7] = uVar1;
  uVar6 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar4 = param_3[10] ^ param_3[5] ^ *param_3 ^ param_3[8];
  uVar10 = (uVar2 ^ uVar5 ^ uVar10) + uVar3 + uVar1 + 0x6ed9eba1 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar3 = uVar4 >> 0x1f | uVar4 << 1;
  param_3[8] = uVar3;
  uVar1 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar4 = param_3[0xb] ^ param_3[6] ^ param_3[1] ^ param_3[9];
  uVar7 = (uVar6 ^ uVar2 ^ uVar7) + uVar5 + uVar3 + 0x6ed9eba1 + (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar3 = uVar4 >> 0x1f | uVar4 << 1;
  param_3[9] = uVar3;
  uVar5 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar4 = param_3[0xc] ^ param_3[7] ^ param_3[2] ^ param_3[10];
  uVar10 = (uVar1 ^ uVar6 ^ uVar10) + uVar2 + uVar3 + 0x6ed9eba1 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar2 = uVar4 >> 0x1f | uVar4 << 1;
  param_3[10] = uVar2;
  uVar3 = param_3[0xb] ^ param_3[0xd] ^ param_3[8] ^ param_3[3];
  uVar8 = (uVar5 ^ uVar1 ^ uVar7) + uVar6 + uVar2 + 0x6ed9eba1 + (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar2 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  param_3[0xb] = uVar3;
  uVar6 = param_3[0xc] ^ param_3[0xe] ^ param_3[9] ^ param_3[4];
  uVar7 = (uVar2 ^ uVar5 ^ uVar10) + uVar1 + uVar3 + 0x6ed9eba1 + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar3 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar1 = uVar6 >> 0x1f | uVar6 << 1;
  param_3[0xc] = uVar1;
  uVar6 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar4 = param_3[0xf] ^ param_3[10] ^ param_3[5] ^ param_3[0xd];
  uVar10 = (uVar3 ^ uVar2 ^ uVar8) + uVar5 + uVar1 + 0x6ed9eba1 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar5 = uVar4 >> 0x1f | uVar4 << 1;
  param_3[0xd] = uVar5;
  uVar1 = param_3[0xe] ^ *param_3 ^ param_3[0xb] ^ param_3[6];
  uVar8 = (uVar6 ^ uVar3 ^ uVar7) + uVar2 + uVar5 + 0x6ed9eba1 + (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar2 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar5 = uVar1 >> 0x1f | uVar1 << 1;
  param_3[0xe] = uVar5;
  uVar1 = param_3[0xf] ^ param_3[1] ^ param_3[0xc] ^ param_3[7];
  uVar7 = (uVar2 ^ uVar6 ^ uVar10) + uVar3 + uVar5 + 0x6ed9eba1 + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar3 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar5 = uVar1 >> 0x1f | uVar1 << 1;
  param_3[0xf] = uVar5;
  uVar1 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar4 = param_3[2] ^ param_3[0xd] ^ param_3[8] ^ *param_3;
  uVar10 = (uVar3 ^ uVar2 ^ uVar8) + uVar6 + uVar5 + 0x6ed9eba1 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar5 = uVar4 >> 0x1f | uVar4 << 1;
  *param_3 = uVar5;
  uVar6 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar4 = param_3[3] ^ param_3[0xe] ^ param_3[9] ^ param_3[1];
  uVar7 = (uVar1 ^ uVar3 ^ uVar7) + uVar2 + uVar5 + 0x6ed9eba1 + (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar2 = uVar4 >> 0x1f | uVar4 << 1;
  param_3[1] = uVar2;
  uVar5 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar4 = param_3[4] ^ param_3[0xf] ^ param_3[10] ^ param_3[2];
  uVar10 = (uVar6 ^ uVar1 ^ uVar10) + uVar3 + uVar2 + 0x6ed9eba1 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar2 = uVar4 >> 0x1f | uVar4 << 1;
  param_3[2] = uVar2;
  uVar3 = param_3[3] ^ param_3[5] ^ *param_3 ^ param_3[0xb];
  uVar8 = (uVar5 ^ uVar6 ^ uVar7) + uVar1 + uVar2 + 0x6ed9eba1 + (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar2 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  param_3[3] = uVar3;
  uVar1 = param_3[4] ^ param_3[6] ^ param_3[1] ^ param_3[0xc];
  uVar9 = (uVar2 ^ uVar5 ^ uVar10) + uVar6 + uVar3 + 0x6ed9eba1 + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar3 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  param_3[4] = uVar1;
  uVar6 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar4 = param_3[7] ^ param_3[2] ^ param_3[0xd] ^ param_3[5];
  uVar10 = (uVar3 ^ uVar2 ^ uVar8) + uVar5 + uVar1 + 0x6ed9eba1 + (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar5 = uVar4 >> 0x1f | uVar4 << 1;
  param_3[5] = uVar5;
  uVar1 = param_3[6] ^ param_3[8] ^ param_3[3] ^ param_3[0xe];
  uVar7 = (uVar6 ^ uVar3 ^ uVar9) + uVar2 + uVar5 + 0x6ed9eba1 + (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar2 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar5 = uVar1 >> 0x1f | uVar1 << 1;
  param_3[6] = uVar5;
  uVar1 = param_3[7] ^ param_3[9] ^ param_3[4] ^ param_3[0xf];
  uVar4 = (uVar2 ^ uVar6 ^ uVar10) + uVar3 + uVar5 + 0x6ed9eba1 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar3 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar5 = uVar1 >> 0x1f | uVar1 << 1;
  param_3[7] = uVar5;
  uVar1 = *param_3 ^ param_3[5] ^ param_3[10] ^ param_3[8];
  uVar10 = (uVar3 ^ uVar2 ^ uVar7) + uVar6 + uVar5 + 0x6ed9eba1 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar5 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  param_3[8] = uVar1;
  uVar6 = param_3[9] ^ param_3[0xb] ^ param_3[6] ^ param_3[1];
  uVar8 = uVar1 + 0x8f1bbcdc + uVar2 + (uVar4 & uVar5) + ((uVar4 ^ uVar5) & uVar3) +
          (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar2 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar1 = uVar6 >> 0x1f | uVar6 << 1;
  param_3[9] = uVar1;
  uVar6 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar4 = param_3[0xc] ^ param_3[7] ^ param_3[2] ^ param_3[10];
  uVar7 = uVar3 + uVar1 + 0x8f1bbcdc + (uVar2 & uVar10) + ((uVar2 ^ uVar10) & uVar5) +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar3 = uVar4 >> 0x1f | uVar4 << 1;
  param_3[10] = uVar3;
  uVar1 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar4 = param_3[0xd] ^ param_3[8] ^ param_3[3] ^ param_3[0xb];
  uVar10 = (uVar6 & uVar8) + uVar5 + uVar3 + 0x8f1bbcdc + ((uVar6 ^ uVar8) & uVar2) +
           (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar3 = uVar4 >> 0x1f | uVar4 << 1;
  param_3[0xb] = uVar3;
  uVar5 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar4 = param_3[0xe] ^ param_3[9] ^ param_3[4] ^ param_3[0xc];
  uVar7 = uVar2 + uVar3 + 0x8f1bbcdc + (uVar1 & uVar7) + ((uVar1 ^ uVar7) & uVar6) +
          (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar2 = uVar4 >> 0x1f | uVar4 << 1;
  param_3[0xc] = uVar2;
  uVar3 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar4 = param_3[0xf] ^ param_3[10] ^ param_3[5] ^ param_3[0xd];
  uVar10 = (uVar5 & uVar10) + uVar6 + uVar2 + 0x8f1bbcdc + ((uVar5 ^ uVar10) & uVar1) +
           (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar2 = uVar4 >> 0x1f | uVar4 << 1;
  param_3[0xd] = uVar2;
  uVar6 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar4 = *param_3 ^ param_3[0xb] ^ param_3[6] ^ param_3[0xe];
  uVar7 = uVar1 + uVar2 + 0x8f1bbcdc + (uVar3 & uVar7) + ((uVar3 ^ uVar7) & uVar5) +
          (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar2 = uVar4 >> 0x1f | uVar4 << 1;
  param_3[0xe] = uVar2;
  uVar4 = param_3[0xf] ^ param_3[1] ^ param_3[0xc] ^ param_3[7];
  uVar1 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar4 = uVar4 >> 0x1f | uVar4 << 1;
  uVar10 = uVar5 + uVar2 + 0x8f1bbcdc + (uVar6 & uVar10) + ((uVar6 ^ uVar10) & uVar3) +
           (uVar7 >> 0x1b | uVar7 * 0x20);
  param_3[0xf] = uVar4;
  uVar5 = *param_3 ^ param_3[2] ^ param_3[0xd] ^ param_3[8];
  uVar2 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar7 = uVar4 + 0x8f1bbcdc + uVar3 + (uVar1 & uVar7) + ((uVar1 ^ uVar7) & uVar6) +
          (uVar10 >> 0x1b | uVar10 * 0x20);
  *param_3 = uVar5;
  uVar3 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar4 = param_3[3] ^ param_3[0xe] ^ param_3[9] ^ param_3[1];
  uVar10 = (uVar2 & uVar10) + uVar6 + uVar5 + 0x8f1bbcdc + ((uVar2 ^ uVar10) & uVar1) +
           (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar5 = uVar4 >> 0x1f | uVar4 << 1;
  param_3[1] = uVar5;
  uVar6 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar4 = param_3[4] ^ param_3[0xf] ^ param_3[10] ^ param_3[2];
  uVar8 = uVar1 + uVar5 + 0x8f1bbcdc + (uVar3 & uVar7) + ((uVar3 ^ uVar7) & uVar2) +
          (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar5 = uVar4 >> 0x1f | uVar4 << 1;
  param_3[2] = uVar5;
  uVar1 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar4 = param_3[5] ^ *param_3 ^ param_3[0xb] ^ param_3[3];
  uVar7 = uVar2 + uVar5 + 0x8f1bbcdc + (uVar6 & uVar10) + ((uVar6 ^ uVar10) & uVar3) +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar2 = uVar4 >> 0x1f | uVar4 << 1;
  param_3[3] = uVar2;
  uVar4 = param_3[4] ^ param_3[6] ^ param_3[1] ^ param_3[0xc];
  uVar5 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar4 = uVar4 >> 0x1f | uVar4 << 1;
  uVar10 = (uVar1 & uVar8) + uVar2 + 0x8f1bbcdc + uVar3 + ((uVar1 ^ uVar8) & uVar6) +
           (uVar7 >> 0x1b | uVar7 * 0x20);
  param_3[4] = uVar4;
  uVar3 = param_3[5] ^ param_3[7] ^ param_3[2] ^ param_3[0xd];
  uVar2 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  uVar4 = (uVar5 & uVar7) + uVar4 + 0x8f1bbcdc + uVar6 + ((uVar5 ^ uVar7) & uVar1) +
          (uVar10 >> 0x1b | uVar10 * 0x20);
  param_3[5] = uVar3;
  uVar6 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar7 = param_3[8] ^ param_3[3] ^ param_3[0xe] ^ param_3[6];
  uVar10 = uVar1 + uVar3 + 0x8f1bbcdc + (uVar2 & uVar10) + ((uVar2 ^ uVar10) & uVar5) +
           (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar3 = uVar7 >> 0x1f | uVar7 << 1;
  param_3[6] = uVar3;
  uVar7 = param_3[7] ^ param_3[9] ^ param_3[4] ^ param_3[0xf];
  uVar1 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar8 = uVar5 + uVar3 + 0x8f1bbcdc + (uVar6 & uVar4) + ((uVar6 ^ uVar4) & uVar2) +
          (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar3 = uVar7 >> 0x1f | uVar7 << 1;
  param_3[7] = uVar3;
  uVar5 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar4 = param_3[5] ^ *param_3 ^ param_3[10] ^ param_3[8];
  uVar4 = uVar4 >> 0x1f | uVar4 << 1;
  uVar10 = uVar3 + 0x8f1bbcdc + uVar2 + (uVar1 & uVar10) + ((uVar1 ^ uVar10) & uVar6) +
           (uVar8 >> 0x1b | uVar8 * 0x20);
  param_3[8] = uVar4;
  uVar2 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar3 = param_3[6] ^ param_3[1] ^ param_3[0xb] ^ param_3[9];
  uVar7 = ((uVar5 ^ uVar8) & uVar1) + uVar6 + uVar4 + 0x8f1bbcdc + (uVar5 & uVar8) +
          (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  param_3[9] = uVar3;
  uVar6 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar4 = param_3[2] ^ param_3[7] ^ param_3[0xc] ^ param_3[10];
  uVar8 = uVar1 + uVar3 + 0x8f1bbcdc + (uVar2 & uVar10) + ((uVar2 ^ uVar10) & uVar5) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar3 = uVar4 >> 0x1f | uVar4 << 1;
  param_3[10] = uVar3;
  uVar4 = param_3[0xd] ^ param_3[3] ^ param_3[8] ^ param_3[0xb];
  uVar1 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar4 = uVar4 >> 0x1f | uVar4 << 1;
  uVar10 = uVar5 + uVar3 + 0x8f1bbcdc + (uVar6 & uVar7) + ((uVar6 ^ uVar7) & uVar2) +
           (uVar8 >> 0x1b | uVar8 * 0x20);
  param_3[0xb] = uVar4;
  uVar3 = param_3[0xe] ^ param_3[4] ^ param_3[9] ^ param_3[0xc];
  uVar9 = uVar2 + uVar4 + 0x8f1bbcdc + (uVar1 & uVar8) + ((uVar1 ^ uVar8) & uVar6) +
          (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar2 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  param_3[0xc] = uVar3;
  uVar5 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar7 = param_3[10] ^ param_3[5] ^ param_3[0xf] ^ param_3[0xd];
  uVar4 = (uVar1 ^ uVar2 ^ uVar10) + uVar3 + 0xca62c1d6 + uVar6 + (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar3 = uVar7 >> 0x1f | uVar7 << 1;
  param_3[0xd] = uVar3;
  uVar6 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar10 = uVar1 + uVar3 + 0xca62c1d6 + (uVar2 ^ uVar5 ^ uVar9) + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar3 = param_3[0xb] ^ param_3[6] ^ *param_3 ^ param_3[0xe];
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  param_3[0xe] = uVar3;
  uVar1 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar7 = uVar2 + uVar3 + 0xca62c1d6 + (uVar5 ^ uVar6 ^ uVar4) + (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar2 = param_3[7] ^ param_3[0xc] ^ param_3[1] ^ param_3[0xf];
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  param_3[0xf] = uVar2;
  uVar3 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar4 = uVar5 + uVar2 + 0xca62c1d6 + (uVar6 ^ uVar1 ^ uVar10) + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar2 = param_3[8] ^ param_3[0xd] ^ param_3[2] ^ *param_3;
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  *param_3 = uVar2;
  uVar5 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar9 = uVar6 + uVar2 + 0xca62c1d6 + (uVar1 ^ uVar3 ^ uVar7) + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar2 = param_3[0xe] ^ param_3[9] ^ param_3[3] ^ param_3[1];
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  param_3[1] = uVar2;
  uVar6 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar10 = param_3[4] ^ param_3[0xf] ^ param_3[10] ^ param_3[2];
  uVar7 = uVar1 + uVar2 + 0xca62c1d6 + (uVar3 ^ uVar5 ^ uVar4) + (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar2 = uVar10 >> 0x1f | uVar10 << 1;
  param_3[2] = uVar2;
  uVar1 = param_3[0xb] ^ *param_3 ^ param_3[5] ^ param_3[3];
  uVar8 = uVar3 + uVar2 + 0xca62c1d6 + (uVar5 ^ uVar6 ^ uVar9) + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar2 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar3 = uVar1 >> 0x1f | uVar1 << 1;
  param_3[3] = uVar3;
  uVar1 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar4 = param_3[6] ^ param_3[1] ^ param_3[0xc] ^ param_3[4];
  uVar10 = uVar3 + 0xca62c1d6 + uVar5 + (uVar6 ^ uVar2 ^ uVar7) + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar3 = uVar4 >> 0x1f | uVar4 << 1;
  param_3[4] = uVar3;
  uVar5 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar7 = param_3[7] ^ param_3[2] ^ param_3[0xd] ^ param_3[5];
  uVar4 = uVar6 + uVar3 + 0xca62c1d6 + (uVar2 ^ uVar1 ^ uVar8) + (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar3 = uVar7 >> 0x1f | uVar7 << 1;
  param_3[5] = uVar3;
  uVar6 = param_3[6] ^ param_3[8] ^ param_3[3] ^ param_3[0xe];
  uVar9 = uVar2 + uVar3 + 0xca62c1d6 + (uVar1 ^ uVar5 ^ uVar10) + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar2 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar3 = uVar6 >> 0x1f | uVar6 << 1;
  param_3[6] = uVar3;
  uVar6 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar10 = param_3[9] ^ param_3[4] ^ param_3[0xf] ^ param_3[7];
  uVar7 = uVar1 + uVar3 + 0xca62c1d6 + (uVar5 ^ uVar2 ^ uVar4) + (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar3 = uVar10 >> 0x1f | uVar10 << 1;
  param_3[7] = uVar3;
  uVar1 = param_3[8] ^ param_3[10] ^ param_3[5] ^ *param_3;
  uVar8 = uVar5 + uVar3 + 0xca62c1d6 + (uVar2 ^ uVar6 ^ uVar9) + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar3 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar5 = uVar1 >> 0x1f | uVar1 << 1;
  param_3[8] = uVar5;
  uVar1 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar4 = param_3[0xb] ^ param_3[6] ^ param_3[1] ^ param_3[9];
  uVar10 = uVar2 + uVar5 + 0xca62c1d6 + (uVar6 ^ uVar3 ^ uVar7) + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar2 = uVar4 >> 0x1f | uVar4 << 1;
  param_3[9] = uVar2;
  uVar5 = param_3[10] ^ param_3[0xc] ^ param_3[7] ^ param_3[2];
  uVar4 = uVar6 + uVar2 + 0xca62c1d6 + (uVar3 ^ uVar1 ^ uVar8) + (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar2 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  param_3[10] = uVar5;
  uVar6 = param_3[0xb] ^ param_3[0xd] ^ param_3[8] ^ param_3[3];
  uVar7 = uVar3 + uVar5 + 0xca62c1d6 + (uVar1 ^ uVar2 ^ uVar10) + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar3 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar5 = uVar6 >> 0x1f | uVar6 << 1;
  param_3[0xb] = uVar5;
  uVar6 = param_3[0xe] ^ param_3[9] ^ param_3[4] ^ param_3[0xc];
  uVar10 = uVar1 + uVar5 + 0xca62c1d6 + (uVar2 ^ uVar3 ^ uVar4) + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar5 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar1 = uVar6 >> 0x1f | uVar6 << 1;
  param_3[0xc] = uVar1;
  uVar6 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar4 = param_3[0xf] ^ param_3[10] ^ param_3[5] ^ param_3[0xd];
  uVar7 = uVar2 + uVar1 + 0xca62c1d6 + (uVar3 ^ uVar5 ^ uVar7) + (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar2 = uVar4 >> 0x1f | uVar4 << 1;
  param_3[0xd] = uVar2;
  uVar1 = param_3[6] ^ param_3[0xb] ^ *param_3 ^ param_3[0xe];
  uVar4 = uVar3 + uVar2 + 0xca62c1d6 + (uVar5 ^ uVar6 ^ uVar10) + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar2 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar3 = uVar1 >> 0x1f | uVar1 << 1;
  param_3[0xe] = uVar3;
  uVar1 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar10 = param_3[1] ^ param_3[0xc] ^ param_3[7] ^ param_3[0xf];
  uVar5 = uVar5 + uVar3 + 0xca62c1d6 + (uVar6 ^ uVar2 ^ uVar7) + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar3 = uVar10 >> 0x1f | uVar10 << 1;
  param_3[0xf] = uVar3;
  *param_1 = uVar6 + *param_1 + 0xca62c1d6 + uVar3 + (uVar2 ^ uVar1 ^ uVar4) +
             (uVar5 >> 0x1b | uVar5 * 0x20);
  param_1[1] = param_1[1] + uVar5;
  param_1[4] = param_1[4] + uVar2;
  param_1[2] = param_1[2] + (uVar4 >> 2 | uVar4 * 0x40000000);
  param_1[3] = param_1[3] + uVar1;
  return;
}
