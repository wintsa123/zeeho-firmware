// 功能：在 flow cache 中查找或创建 flow：按 key 计算哈希查桶并逐项匹配，命中时检查代际与缓存有效性、必要时调用构造函数；未命中时按需收缩缓存、分配表项、调用 resolver 回调生成 flow 后插入缓存。
// 名称：flow_cache_lookup
// 地址：0xc063a530
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc063a654) */

int * flow_cache_lookup(int param_1,int *param_2,uint param_3,uint param_4,code *param_5,
                       undefined4 param_6)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar5;
  int *piVar4;
  uint uVar6;
  size_t sVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int iStack_40;
  undefined4 uStack_3c;
  uint uStack_34;
  size_t sStack_30;
  size_t sStack_2c;

  *(int *)(((uint)&iStack_40 & 0xffffe000) + 4) =
       *(int *)(((uint)&iStack_40 & 0xffffe000) + 4) + 0x200;
  uVar6 = param_3 - 2 & 0xffff;
  if ((uVar6 < 0xb) && (uVar6 = *(uint *)(&DAT_c06f8ab0 + uVar6 * 4), uVar6 != 0)) {
    piVar13 = *(int **)(param_1 + 0x830);
    iVar14 = *piVar13;
    if (iVar14 != 0) {
      sStack_30 = param_1 + 0x82c;
      uStack_34 = uVar6;
      if (piVar13[3] != 0) {
        get_random_bytes(piVar13 + 2,4);
        piVar13[3] = 0;
        __flow_cache_shrink(sStack_30,piVar13);
        iVar14 = *piVar13;
      }
      uVar6 = piVar13[2] + uStack_34 * 4 + 0xdeadbeef;
      uVar15 = uStack_34 & 0x3fffffff;
      if ((uStack_34 & 0x3ffffffc) == 0) {
        uVar3 = uVar6;
        uVar11 = uVar6;
        piVar10 = param_2;
      }
      else {
        uVar3 = uVar6;
        uVar11 = uVar6;
        piVar16 = param_2;
        do {
          piVar10 = piVar16 + 3;
          uVar15 = uVar15 - 3;
          uVar11 = uVar11 + piVar16[2];
          uVar6 = uVar6 + (*piVar16 - uVar11) ^ (uVar11 >> 0x1c | uVar11 * 0x10);
          iVar12 = uVar11 + uVar3 + piVar16[1];
          iVar8 = uVar6 + iVar12;
          uVar3 = (uVar3 + piVar16[1]) - uVar6 ^ (uVar6 >> 0x1a | uVar6 << 6);
          uVar6 = iVar12 - uVar3 ^ (uVar3 >> 0x18 | uVar3 << 8);
          iVar12 = uVar3 + iVar8;
          iVar9 = uVar6 + iVar12;
          uVar3 = iVar8 - uVar6 ^ (uVar6 >> 0x10 | uVar6 << 0x10);
          uVar6 = uVar3 + iVar9;
          uVar11 = iVar12 - uVar3 ^ (uVar3 >> 0xd | uVar3 << 0x13);
          uVar3 = uVar11 + uVar6;
          uVar11 = iVar9 - uVar11 ^ (uVar11 >> 0x1c | uVar11 << 4);
          piVar16 = piVar10;
        } while (3 < uVar15);
      }
      if (uVar15 == 2) {
LAB_c063a6d4:
        uVar3 = uVar3 + piVar10[1];
LAB_c063a6da:
        uVar11 = (uVar11 ^ uVar3) - (uVar3 >> 0x12 | uVar3 << 0xe);
        uVar15 = (*piVar10 + uVar6 ^ uVar11) - (uVar11 >> 0x15 | uVar11 * 0x800);
        uVar3 = (uVar3 ^ uVar15) - (uVar15 >> 7 | uVar15 * 0x2000000);
        uVar6 = (uVar11 ^ uVar3) - (uVar3 >> 0x10 | uVar3 * 0x10000);
        uVar15 = (uVar15 ^ uVar6) - (uVar6 >> 0x1c | uVar6 * 0x10);
        uVar15 = (uVar3 ^ uVar15) - (uVar15 >> 0x12 | uVar15 * 0x4000);
        uVar11 = (uVar6 ^ uVar15) - (uVar15 >> 8 | uVar15 * 0x1000000);
      }
      else {
        if (uVar15 == 3) {
          uVar11 = uVar11 + piVar10[2];
          goto LAB_c063a6d4;
        }
        if (uVar15 == 1) goto LAB_c063a6da;
      }
      sVar7 = uStack_34 * 4;
      iVar12 = 1 << (*(uint *)(param_1 + 0x82c) & 0xff);
      piVar16 = param_2 + uStack_34;
      uVar11 = uVar11 & iVar12 - 1U;
      uStack_34 = uVar11 << 2;
      for (piVar10 = *(int **)(iVar14 + uVar11 * 4); piVar10 != (int *)0x0;
          piVar10 = (int *)*piVar10) {
        if (((piVar10[2] == param_1) && (*(ushort *)(piVar10 + 3) == param_3)) &&
           (*(byte *)((int)piVar10 + 0xe) == param_4)) {
          piVar1 = piVar10 + 6;
          piVar4 = param_2;
          while( true ) {
            piVar5 = piVar4 + 1;
            if (*piVar4 != *piVar1) break;
            piVar1 = piVar1 + 1;
            piVar4 = piVar5;
            if (piVar16 <= piVar5) {
              if (piVar10[4] != *(int *)(param_1 + 0x860)) {
                piVar13 = (int *)piVar10[0x18];
                iStack_40 = 0;
                if (piVar13 != (int *)0x0) {
                  (**(code **)(*piVar13 + 8))(piVar13);
                  iStack_40 = 0;
                  piVar10[0x18] = 0;
                }
                goto LAB_c063a7b4;
              }
              if ((undefined4 *)piVar10[0x18] == (undefined4 *)0x0) goto LAB_c063a730;
              piVar13 = (int *)(*(code *)**(undefined4 **)piVar10[0x18])();
              if (piVar13 != (int *)0x0) goto LAB_c063a6bc;
              iStack_40 = piVar10[0x18];
              goto LAB_c063a7b4;
            }
          }
        }
      }
      iVar14 = *(int *)(param_1 + 0x844);
      if (iVar14 < piVar13[1]) {
        sStack_2c = sVar7;
        uVar2 = __divsi3(*(undefined4 *)(param_1 + 0x840),iVar12);
        __flow_cache_shrink(sStack_30,piVar13,uVar2);
        iVar14 = *(int *)(param_1 + 0x844);
        sVar7 = sStack_2c;
      }
      sStack_30 = sVar7;
      if ((uint)(iVar14 * 2) < *(uint *)(param_1 + 0x86c)) {
        piVar13 = (int *)0xffffff97;
        goto LAB_c063a6bc;
      }
      piVar10 = (int *)kmem_cache_alloc(DAT_c080167c,0x2080020);
      if (piVar10 != (int *)0x0) {
        piVar10[2] = param_1;
        *(short *)(piVar10 + 3) = (short)param_3;
        *(char *)((int)piVar10 + 0xe) = (char)param_4;
        mmiocpy(piVar10 + 6,param_2,sStack_30);
        piVar10[0x18] = 0;
        iVar12 = *piVar13;
        iVar14 = *(int *)(iVar12 + uVar11 * 4);
        *piVar10 = iVar14;
        if (iVar14 != 0) {
          *(int **)(iVar14 + 4) = piVar10;
        }
        *(int **)(iVar12 + uVar11 * 4) = piVar10;
        piVar10[1] = uStack_34 + iVar12;
        piVar13[1] = piVar13[1] + 1;
        iStack_40 = piVar10[0x18];
LAB_c063a7b4:
        piVar10[0x18] = 0;
        uStack_3c = param_6;
        piVar13 = (int *)(*param_5)(param_1,param_2,param_3,param_4);
        iVar14 = *(int *)(param_1 + 0x860);
        piVar10[4] = iVar14;
        if (piVar13 < (int *)0xfffff001) {
          piVar10[0x18] = (int)piVar13;
        }
        else {
          piVar10[4] = iVar14 + -1;
        }
        goto LAB_c063a6bc;
      }
    }
  }
  iStack_40 = 0;
  uStack_3c = param_6;
  piVar13 = (int *)(*param_5)(param_1,param_2,param_3,param_4);
  if (piVar13 == (int *)0x0) {
LAB_c063a730:
    piVar13 = (int *)0x0;
  }
  else if (piVar13 < (int *)0xfffff001) {
    (**(code **)(*piVar13 + 8))();
  }
LAB_c063a6bc:
  __local_bh_enable_ip(0xc063a6bc,0x200);
  return piVar13;
}
