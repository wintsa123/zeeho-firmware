// 功能：HalfSipHash 通用实现(32位字对齐数据)：用32位 key 与常量初始化 v0..v3，按4字节字循环做 HalfSipRound(32位加法/循环移位)，尾部按 (len & 3) 取剩余字节拼出 last word，再做终结轮，返回32位哈希。
// 名称：__hsiphash_aligned
// 地址：0xc06cb608
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __hsiphash_aligned(uint *param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;

  puVar9 = (uint *)((int)param_1 + (param_2 & 0xfffffffc));
  uVar3 = *param_3;
  uVar5 = param_3[1];
  uVar10 = param_2 & 3;
  uVar1 = uVar5 ^ 0x74656462;
  uVar4 = uVar3 ^ 0x6c796765;
  uVar6 = param_2 << 0x18;
  puVar8 = param_1;
  if (param_1 != puVar9) {
    do {
      puVar7 = puVar8 + 1;
      uVar3 = uVar3 + uVar5;
      uVar5 = uVar3 ^ (uVar5 >> 0x1b | uVar5 << 5);
      uVar1 = uVar1 ^ *puVar8;
      uVar2 = uVar4 + uVar1 ^ (uVar1 >> 0x18 | uVar1 << 8);
      uVar4 = uVar4 + uVar1 + uVar5;
      uVar3 = uVar2 + (uVar3 >> 0x10 | uVar3 * 0x10000);
      uVar5 = uVar4 ^ (uVar5 >> 0x13 | uVar5 << 0xd);
      uVar1 = uVar3 ^ (uVar2 >> 0x19 | uVar2 << 7);
      uVar4 = uVar4 >> 0x10 | uVar4 * 0x10000;
      uVar3 = uVar3 ^ *puVar8;
      puVar8 = puVar7;
    } while (puVar9 != puVar7);
    puVar8 = puVar9;
  }
  if (uVar10 != 2) {
    if (uVar10 != 3) {
      if (uVar10 == 1) {
        uVar6 = uVar6 | *(byte *)((int)param_1 + (param_2 & 0xfffffffc));
      }
      goto LAB_c06cb680;
    }
    uVar6 = uVar6 | (uint)*(byte *)((int)puVar9 + 2) << 0x10;
  }
  uVar6 = uVar6 | (ushort)*puVar8;
LAB_c06cb680:
  uVar1 = uVar6 ^ uVar1;
  uVar3 = uVar3 + uVar5;
  uVar5 = uVar3 ^ (uVar5 >> 0x1b | uVar5 << 5);
  uVar2 = uVar5 + uVar1 + uVar4;
  uVar1 = uVar1 + uVar4 ^ (uVar1 >> 0x18 | uVar1 << 8);
  uVar4 = uVar1 + (uVar3 >> 0x10 | uVar3 * 0x10000);
  uVar10 = uVar2 ^ (uVar5 >> 0x13 | uVar5 << 0xd);
  uVar3 = uVar4 ^ (uVar1 >> 0x19 | uVar1 << 7);
  uVar1 = ((uVar2 >> 0x10 | uVar2 * 0x10000) ^ 0xff) + uVar3;
  uVar4 = (uVar6 ^ uVar4) + uVar10;
  uVar5 = uVar1 ^ (uVar3 >> 0x18 | uVar3 << 8);
  uVar6 = uVar4 ^ (uVar10 >> 0x1b | uVar10 << 5);
  uVar1 = uVar1 + uVar6;
  uVar3 = uVar5 + (uVar4 >> 0x10 | uVar4 * 0x10000);
  uVar5 = uVar3 ^ (uVar5 >> 0x19 | uVar5 << 7);
  uVar6 = uVar1 ^ (uVar6 >> 0x13 | uVar6 << 0xd);
  uVar3 = uVar3 + uVar6;
  uVar4 = uVar5 + (uVar1 >> 0x10 | uVar1 * 0x10000);
  uVar5 = uVar4 ^ (uVar5 >> 0x18 | uVar5 << 8);
  uVar6 = uVar3 ^ (uVar6 >> 0x1b | uVar6 << 5);
  uVar4 = uVar4 + uVar6;
  uVar1 = uVar5 + (uVar3 >> 0x10 | uVar3 * 0x10000);
  uVar3 = uVar1 ^ (uVar5 >> 0x19 | uVar5 << 7);
  uVar5 = uVar4 ^ (uVar6 >> 0x13 | uVar6 << 0xd);
  uVar1 = uVar1 + uVar5;
  uVar4 = uVar3 + (uVar4 >> 0x10 | uVar4 * 0x10000);
  uVar3 = uVar4 ^ (uVar3 >> 0x18 | uVar3 << 8);
  uVar5 = uVar1 ^ (uVar5 >> 0x1b | uVar5 << 5);
  return uVar4 + uVar5 ^ uVar3 + (uVar1 >> 0x10 | uVar1 * 0x10000) ^ (uVar3 >> 0x19 | uVar3 << 7) ^
         (uVar5 >> 0x13 | uVar5 << 0xd);
}
