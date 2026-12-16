// 功能：按指定算法从通用池分配 size 字节：逐 chunk 调用 algo 查找空闲区间、用 set_bits_ll 置占用位并扣减 avail，返回虚拟地址，无满足条件空间返回 0。
// 名称：gen_pool_alloc_algo
// 地址：0xc054031c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gen_pool_alloc_algo(int *param_1,uint param_2,code *param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  undefined4 uStack_58;
  int *piStack_54;
  int iStack_50;
  int *piStack_48;
  int *piStack_44;
  uint uStack_40;
  code *pcStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;

  uStack_2c = *(uint *)(((uint)&uStack_58 & 0xffffe000) + 4) & 0x100000;
  uStack_40 = param_2;
  pcStack_3c = param_3;
  uStack_38 = param_4;
  if (uStack_2c != 0) {
LAB_c0540482:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0540482);
    (*pcVar1)();
  }
  uVar7 = 0;
  if (param_2 != 0) {
    uStack_30 = param_1[2];
    uVar10 = (param_2 - 1) + (1 << (uStack_30 & 0xff)) >> (uStack_30 & 0xff);
    piStack_44 = (int *)*param_1;
    if (param_1 != piStack_44) {
      piStack_48 = param_1;
      do {
        while (uStack_40 <= (uint)piStack_44[2]) {
          iStack_34 = uVar10 - 0x20;
          iStack_50 = piStack_44[4];
          piVar12 = piStack_44 + 6;
          uVar7 = 0;
          uVar9 = (uint)((piStack_44[5] + 1) - iStack_50) >> (uStack_30 & 0xff);
          while( true ) {
            uStack_58 = uStack_38;
            piStack_54 = piStack_48;
            uVar7 = (*pcStack_3c)(piVar12,uVar9,uVar7,uVar10);
            if ((int)uVar9 <= (int)uVar7) break;
            uVar6 = uVar7 & 0x1f;
            uVar8 = uVar7 + 0x1f & (int)uVar7 >> 0x20;
            if (uVar9 < uVar7) {
              uVar8 = uVar7;
            }
            uVar5 = -1 << uVar6;
            if (-1 < (int)-uVar7) {
              uVar6 = -(-uVar7 & 0x1f);
            }
            uVar6 = uVar6 + iStack_34;
            piVar11 = piVar12 + ((int)uVar8 >> 5);
            if ((int)uVar6 < 0) {
              uVar8 = uVar10;
LAB_c0540428:
              if ((uVar8 == 0) ||
                 (iVar4 = set_bits_ll(piVar11,uVar5 & 0xffffffffU >> (-(uVar10 + uVar7) & 0x1f)),
                 iVar4 == 0)) goto LAB_c054042a;
              iVar4 = bitmap_clear_ll(piVar12,uVar7,uVar10 - uVar8);
            }
            else {
              uVar3 = uVar6;
              uVar13 = uVar10;
              while (uVar8 = uVar3, iVar4 = set_bits_ll(piVar11,uVar5), iVar4 == 0) {
                piVar11 = piVar11 + 1;
                uVar5 = 0xffffffff;
                if ((uVar6 | 0xffffffe0) == uVar8 - 0x20) goto LAB_c0540428;
                uVar3 = uVar8 - 0x20;
                uVar13 = uVar8;
              }
              if (uVar13 == 0) {
LAB_c054042a:
                piVar12 = piStack_44 + 2;
                HintPreloadData(piVar12);
                do {
                  ExclusiveAccess(piVar12);
                  bVar2 = (bool)hasExclusiveAccess(piVar12);
                } while (!bVar2);
                *piVar12 = *piVar12 - (uVar10 << (uStack_30 & 0xff));
                return (uVar7 << (uStack_30 & 0xff)) + piStack_44[4];
              }
              iVar4 = bitmap_clear_ll(piVar12,uVar7,uVar10 - uVar13);
            }
            if (iVar4 != 0) goto LAB_c0540482;
            iStack_50 = piStack_44[4];
          }
          piStack_44 = (int *)*piStack_44;
          if (piStack_48 == piStack_44) {
            return uStack_2c;
          }
        }
        piStack_44 = (int *)*piStack_44;
        uVar7 = uStack_2c;
      } while (piStack_48 != piStack_44);
    }
  }
  uStack_2c = uVar7;
  return uStack_2c;
}
