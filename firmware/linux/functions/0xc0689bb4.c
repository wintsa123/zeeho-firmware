// 功能：按xfrm selector计算策略哈希：组合地址族、saddr/daddr、端口、协议与方向生成哈希值，用于SPD查找。
// 名称：policy_hash_bysel
// 地址：0xc0689bb4
// 组件：Linux
// 反编译器：Ghidra 12.2

int policy_hash_bysel(int param_1,uint *param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;

  iVar6 = param_4 * 0xc + param_1;
  uVar7 = *(uint *)(iVar6 + 0x714);
  if (param_3 == 2) {
    bVar1 = *(byte *)(iVar6 + 0x718);
    if ((*(byte *)((int)param_2 + 0x2a) < bVar1) ||
       (bVar2 = *(byte *)(iVar6 + 0x719), *(byte *)((int)param_2 + 0x2b) < bVar2))
    goto LAB_c0689da6;
    uVar11 = *param_2;
    uVar4 = 0xdeadbef7;
    if (bVar1 != 0) {
      uVar4 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
              uVar11 >> 0x18;
      if (bVar1 < 0x20) {
        uVar4 = uVar4 & -1 << (uint)(byte)(0x20 - bVar1);
      }
      uVar4 = uVar4 + 0xdeadbef7;
    }
    uVar11 = param_2[4];
    uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
             uVar11 >> 0x18;
    if (bVar2 == 0) {
      uVar5 = 0x1042ac82;
      uVar13 = 0x90420855;
      uVar11 = 0xdeadbef7;
    }
    else if (bVar2 < 0x20) {
      uVar11 = (-1 << (uint)(byte)(0x20 - bVar2) & uVar11) + 0xdeadbef7;
      uVar13 = (uVar11 ^ 0xdeadbef7) - (uVar11 >> 0x12 | uVar11 * 0x4000);
      uVar5 = uVar13 >> 0x15 | uVar13 * 0x800;
    }
    else {
      uVar11 = uVar11 + 0xdeadbef7;
      uVar13 = (uVar11 ^ 0xdeadbef7) - (uVar11 >> 0x12 | uVar11 * 0x4000);
      uVar5 = uVar13 >> 0x15 | uVar13 * 0x800;
    }
    uVar5 = (uVar4 ^ uVar13) - uVar5;
    uVar4 = (uVar11 ^ uVar5) - (uVar5 >> 7 | uVar5 * 0x2000000);
    uVar11 = (uVar13 ^ uVar4) - (uVar4 >> 0x10 | uVar4 * 0x10000);
    uVar5 = (uVar5 ^ uVar11) - (uVar11 >> 0x1c | uVar11 * 0x10);
    uVar4 = (uVar4 ^ uVar5) - (uVar5 >> 0x12 | uVar5 * 0x4000);
    uVar4 = (uVar11 ^ uVar4) - (uVar4 >> 8 | uVar4 * 0x1000000);
    uVar4 = (uVar4 ^ uVar4 >> 0x10) & uVar7;
  }
  else if (param_3 == 10) {
    bVar1 = *(byte *)(iVar6 + 0x71a);
    bVar2 = *(byte *)(iVar6 + 0x71b);
    if (((uint)*(byte *)((int)param_2 + 0x2a) < (uint)bVar1) ||
       ((uint)*(byte *)((int)param_2 + 0x2b) < (uint)bVar2)) goto LAB_c0689da6;
    uVar11 = (uint)(bVar1 >> 5);
    uVar4 = bVar1 & 0x1f;
    if ((bVar1 & 0x1f) != 0) {
      uVar4 = -1 << (0x20 - uVar4 & 0xff);
      uVar4 = param_2[uVar11] &
              (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18);
    }
    uVar4 = uVar4 + uVar11 * 4 + 0xdeadbeef;
    if (uVar11 < 4) {
      puVar8 = param_2;
      uVar5 = uVar4;
      uVar13 = uVar4;
    }
    else {
      uVar5 = uVar4;
      uVar13 = uVar4;
      puVar3 = param_2;
      do {
        uVar11 = uVar11 - 3;
        uVar5 = uVar5 + puVar3[2];
        uVar13 = uVar13 + (*puVar3 - uVar5) ^ (uVar5 >> 0x1c | uVar5 * 0x10);
        iVar6 = puVar3[1] + uVar4 + uVar5;
        iVar9 = uVar13 + iVar6;
        uVar4 = (puVar3[1] + uVar4) - uVar13 ^ (uVar13 >> 0x1a | uVar13 << 6);
        uVar5 = iVar6 - uVar4 ^ (uVar4 >> 0x18 | uVar4 << 8);
        iVar6 = uVar4 + iVar9;
        iVar12 = uVar5 + iVar6;
        uVar4 = iVar9 - uVar5 ^ (uVar5 >> 0x10 | uVar5 << 0x10);
        uVar13 = uVar4 + iVar12;
        uVar5 = iVar6 - uVar4 ^ (uVar4 >> 0xd | uVar4 << 0x13);
        uVar4 = uVar5 + uVar13;
        uVar5 = iVar12 - uVar5 ^ (uVar5 >> 0x1c | uVar5 << 4);
        puVar8 = puVar3 + 3;
        puVar3 = puVar3 + 3;
      } while (uVar11 == 4);
    }
    if (uVar11 == 2) {
LAB_c0689e14:
      uVar4 = uVar4 + puVar8[1];
LAB_c0689e18:
      uVar11 = (uVar4 ^ uVar5) - (uVar4 >> 0x12 | uVar4 << 0xe);
      uVar5 = (uVar13 + *puVar8 ^ uVar11) - (uVar11 >> 0x15 | uVar11 * 0x800);
      uVar4 = (uVar4 ^ uVar5) - (uVar5 >> 7 | uVar5 * 0x2000000);
      uVar11 = (uVar11 ^ uVar4) - (uVar4 >> 0x10 | uVar4 * 0x10000);
      uVar5 = (uVar5 ^ uVar11) - (uVar11 >> 0x1c | uVar11 * 0x10);
      uVar4 = (uVar4 ^ uVar5) - (uVar5 >> 0x12 | uVar5 * 0x4000);
      uVar5 = (uVar11 ^ uVar4) - (uVar4 >> 8 | uVar4 * 0x1000000);
    }
    else {
      if (uVar11 == 3) {
        uVar5 = uVar5 + puVar8[2];
        goto LAB_c0689e14;
      }
      if (uVar11 == 1) goto LAB_c0689e18;
    }
    uVar11 = (uint)(bVar2 >> 5);
    uVar4 = bVar2 & 0x1f;
    if ((bVar2 & 0x1f) != 0) {
      uVar4 = -1 << (0x20 - uVar4 & 0xff);
      uVar4 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18) & param_2[uVar11 + 4];
    }
    uVar4 = uVar4 + uVar11 * 4 + -0x21524111;
    puVar8 = param_2 + 4;
    if (uVar11 < 4) {
      uVar13 = uVar4;
      uVar10 = uVar4;
    }
    else {
      puVar3 = param_2 + 7;
      uVar13 = uVar4;
      uVar10 = uVar4;
      do {
        puVar8 = puVar3;
        uVar11 = uVar11 - 3;
        uVar4 = uVar4 + puVar8[-1];
        uVar13 = uVar13 + (puVar8[-3] - uVar4) ^ (uVar4 >> 0x1c | uVar4 * 0x10);
        iVar6 = uVar4 + puVar8[-2] + uVar10;
        iVar9 = uVar13 + iVar6;
        uVar4 = (puVar8[-2] + uVar10) - uVar13 ^ (uVar13 >> 0x1a | uVar13 << 6);
        uVar13 = iVar6 - uVar4 ^ (uVar4 >> 0x18 | uVar4 << 8);
        iVar6 = uVar4 + iVar9;
        iVar12 = uVar13 + iVar6;
        uVar4 = iVar9 - uVar13 ^ (uVar13 >> 0x10 | uVar13 << 0x10);
        uVar13 = uVar4 + iVar12;
        uVar4 = iVar6 - uVar4 ^ (uVar4 >> 0xd | uVar4 << 0x13);
        uVar10 = uVar4 + uVar13;
        uVar4 = iVar12 - uVar4 ^ (uVar4 >> 0x1c | uVar4 << 4);
        puVar3 = puVar8 + 3;
      } while (uVar11 == 4);
    }
    if (uVar11 == 2) {
LAB_c0689e5a:
      uVar10 = uVar10 + puVar8[1];
LAB_c0689e5e:
      uVar4 = (uVar10 ^ uVar4) - (uVar10 >> 0x12 | uVar10 << 0xe);
      uVar11 = (uVar13 + *puVar8 ^ uVar4) - (uVar4 >> 0x15 | uVar4 * 0x800);
      uVar13 = (uVar10 ^ uVar11) - (uVar11 >> 7 | uVar11 * 0x2000000);
      uVar4 = (uVar4 ^ uVar13) - (uVar13 >> 0x10 | uVar13 * 0x10000);
      uVar11 = (uVar11 ^ uVar4) - (uVar4 >> 0x1c | uVar4 * 0x10);
      uVar11 = (uVar13 ^ uVar11) - (uVar11 >> 0x12 | uVar11 * 0x4000);
      uVar4 = (uVar4 ^ uVar11) - (uVar11 >> 8 | uVar11 * 0x1000000);
    }
    else {
      if (uVar11 == 3) {
        uVar4 = uVar4 + puVar8[2];
        goto LAB_c0689e5a;
      }
      if (uVar11 == 1) goto LAB_c0689e5e;
    }
    uVar4 = (uVar4 ^ uVar5 ^ (uVar4 ^ uVar5) >> 0x10) & uVar7;
  }
  else {
    uVar4 = 0;
  }
  if (uVar7 + 1 != uVar4) {
    return *(int *)(param_1 + param_4 * 0xc + 0x710) + uVar4 * 4;
  }
LAB_c0689da6:
  return param_1 + (param_4 + 0x1c1) * 4;
}
