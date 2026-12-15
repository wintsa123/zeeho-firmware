// 功能：计算请求所需物理段数：遍历 bio 与 bvec，按队列 cluster、段边界和最大段大小决定相邻页是否合并，每个 bio 保存最大段大小并累计物理段数量。
// 名称：__blk_recalc_rq_segments
// 地址：0xc051e89c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __blk_recalc_rq_segments(int param_1,int *param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uStack_50;

  if (param_2 == (int *)0x0) {
    iVar13 = 0;
  }
  else {
    if (2 < ((uint)param_2[3] >> 0x1d) - 2) {
      cVar1 = *(char *)(param_1 + 0x33e);
      uVar4 = 0;
      iVar13 = 0;
      iVar14 = 0;
      iVar7 = 0;
      bVar2 = false;
      uStack_50 = 0;
      piVar12 = param_2;
LAB_c051e902:
      uVar10 = piVar12[8];
      iVar11 = piVar12[9];
      iVar9 = piVar12[10];
      iVar5 = iVar13;
      uVar6 = uVar4;
      iVar3 = iVar7;
      if (uVar10 != 0) {
        do {
          iVar13 = piVar12[0x16] + iVar11 * 0xc;
          iVar7 = *(int *)(piVar12[0x16] + iVar11 * 0xc);
          uVar4 = *(int *)(iVar13 + 4) - iVar9;
          iVar13 = *(int *)(iVar13 + 8) + iVar9;
          if (uVar10 <= uVar4) {
            uVar4 = uVar10;
          }
          if (param_3 == 0) {
            if (cVar1 == '\0') {
              bVar2 = false;
            }
            if ((!bVar2) || (*(uint *)(param_1 + 0x30c) < uVar4 + uStack_50)) goto LAB_c051e996;
            uVar8 = iVar5 + (iVar3 - _DAT_c08424f8 >> 5) * 0x1000;
            iVar5 = uVar6 + uVar8;
            if ((iVar5 != iVar13 + (iVar7 - _DAT_c08424f8 >> 5) * 0x1000) ||
               ((uVar8 | *(uint *)(param_1 + 0x2f4)) !=
                ((uVar4 - 1) + iVar5 | *(uint *)(param_1 + 0x2f4)))) goto LAB_c051e996;
            uStack_50 = uVar4 + uStack_50;
          }
          else {
LAB_c051e996:
            if ((iVar14 == 1) && ((uint)param_2[0xd] < uStack_50)) {
              param_2[0xd] = uStack_50;
            }
            iVar14 = iVar14 + 1;
            uStack_50 = uVar4;
          }
          if (((uint)piVar12[3] >> 0x1d) - 2 < 3) {
            uVar10 = uVar10 - uVar4;
LAB_c051e9fc:
            if (uVar10 == 0) goto LAB_c051ea3e;
          }
          else {
            iVar5 = piVar12[0x16];
            if ((uVar10 < uVar4) && (DAT_c08347b5 == '\0')) {
              DAT_c08347b5 = '\x01';
              warn_slowpath_fmt("include/linux/bvec.h",0x49,
                                "Attempted to advance past end of bvec iter\n");
            }
            if (uVar4 != 0) {
              uVar6 = uVar4;
              do {
                uVar8 = uVar6;
                if (uVar10 <= uVar6) {
                  uVar8 = uVar10;
                }
                iVar3 = *(int *)(iVar11 * 0xc + iVar5 + 4);
                uVar15 = iVar3 - iVar9;
                if (uVar15 <= uVar8) {
                  uVar8 = uVar15;
                }
                iVar9 = iVar9 + uVar8;
                uVar6 = uVar6 - uVar8;
                uVar10 = uVar10 - uVar8;
                if (iVar3 == iVar9) {
                  iVar11 = iVar11 + 1;
                  iVar9 = 0;
                }
              } while (uVar6 != 0);
              goto LAB_c051e9fc;
            }
          }
          bVar2 = true;
          iVar5 = iVar13;
          uVar6 = uVar4;
          iVar3 = iVar7;
        } while( true );
      }
      goto LAB_c051ea48;
    }
    iVar13 = 1;
  }
  return iVar13;
LAB_c051ea3e:
  bVar2 = true;
LAB_c051ea48:
  if ((int *)*piVar12 == (int *)0x0) {
    if ((iVar14 == 1) && ((uint)param_2[0xd] < uStack_50)) {
      param_2[0xd] = uStack_50;
    }
    if ((uint)piVar12[0xe] < uStack_50) {
      piVar12[0xe] = uStack_50;
    }
    return iVar14;
  }
  piVar12 = (int *)*piVar12;
  goto LAB_c051e902;
}
