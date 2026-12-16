// 功能：计算 iov_iter 各数据段间隙（gap）所需的地址对齐信息：逐向量比较首尾地址的对齐位并累加，返回间隙对齐掩码供直接 I/O 校验。
// 名称：iov_iter_gap_alignment
// 地址：0xc05395fc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint iov_iter_gap_alignment(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;

  uVar8 = param_1[2];
  uVar4 = uVar8;
  if (uVar8 != 0) {
    uVar4 = *param_1;
    if ((uVar4 & 8) == 0) {
      uVar9 = param_1[1];
      if ((int)(uVar4 << 0x1d) < 0) {
        uVar10 = param_1[3];
        iVar11 = 0;
        uVar4 = 0;
        uVar2 = uVar8;
        while( true ) {
          do {
            iVar12 = iVar11 * 0xc + uVar10;
            uVar3 = *(uint *)(iVar12 + 4);
            uVar6 = uVar3 - uVar9;
            uVar5 = uVar6;
            if (uVar2 <= uVar6) {
              uVar5 = uVar2;
            }
          } while (uVar5 == 0);
          if (uVar4 != 0) {
            uVar4 = uVar4 | *(int *)(iVar12 + 8) + uVar9;
          }
          if (uVar8 != uVar5) {
            uVar4 = uVar4 | uVar8;
          }
          if (uVar2 < uVar5) {
            if (DAT_c08347d4 == '\0') {
              DAT_c08347d4 = '\x01';
              warn_slowpath_fmt("include/linux/bvec.h",0x49,
                                "Attempted to advance past end of bvec iter\n");
              uVar3 = *(uint *)(iVar12 + 4);
            }
            uVar6 = uVar3 - uVar9;
          }
          while( true ) {
            uVar7 = uVar5;
            if (uVar2 <= uVar5) {
              uVar7 = uVar2;
            }
            if (uVar6 <= uVar7) {
              uVar7 = uVar6;
            }
            uVar9 = uVar9 + uVar7;
            uVar5 = uVar5 - uVar7;
            uVar2 = uVar2 - uVar7;
            if (uVar3 == uVar9) {
              iVar11 = iVar11 + 1;
              uVar9 = 0;
            }
            if (uVar5 == 0) break;
            uVar3 = *(uint *)(iVar11 * 0xc + uVar10 + 4);
            uVar6 = uVar3 - uVar9;
          }
          if (uVar2 == 0) break;
          uVar10 = param_1[3];
        }
      }
      else {
        uVar2 = param_1[3];
        uVar9 = *(int *)(uVar2 + 4) - uVar9;
        if ((uVar4 & 2) == 0) {
          uVar4 = uVar9;
          if (uVar8 <= uVar9) {
            uVar4 = uVar8;
          }
          if (uVar4 == 0) goto LAB_c05396a2;
          uVar10 = uVar8;
          if (uVar8 <= uVar9) {
            uVar10 = 0;
          }
          uVar8 = uVar8 - uVar4;
          uVar4 = uVar10;
          for (; uVar8 != 0; uVar8 = uVar8 - uVar9) {
LAB_c05396a2:
            while( true ) {
              uVar10 = *(uint *)(uVar2 + 0xc);
              uVar9 = uVar10;
              if (uVar8 <= uVar10) {
                uVar9 = uVar8;
              }
              if (uVar9 != 0) break;
              uVar2 = uVar2 + 8;
            }
            if (uVar4 != 0) {
              uVar4 = uVar4 | *(uint *)(uVar2 + 8);
            }
            uVar2 = uVar2 + 8;
            uVar5 = uVar8 | uVar4;
            if (uVar8 <= uVar10) {
              uVar5 = uVar4;
            }
            uVar4 = uVar5;
          }
        }
        else {
          uVar10 = uVar9;
          if (uVar8 <= uVar9) {
            uVar10 = uVar8;
          }
          uVar4 = uVar10;
          if (uVar10 != 0) {
            uVar4 = uVar8;
            if (uVar8 <= uVar9) {
              uVar4 = 0;
            }
            uVar8 = uVar8 - uVar10;
            if (uVar8 == 0) {
              return uVar4;
            }
          }
          do {
            while( true ) {
              if (*(uint *)(uVar2 + 0xc) < uVar8) {
                uVar10 = *(uint *)(uVar2 + 0xc);
                uVar9 = uVar8;
              }
              else {
                uVar9 = 0;
                uVar10 = uVar8;
              }
              if (uVar10 != 0) break;
              uVar2 = uVar2 + 8;
            }
            puVar1 = (uint *)(uVar2 + 8);
            uVar2 = uVar2 + 8;
            uVar5 = 0;
            if (uVar4 != 0) {
              uVar5 = uVar4 | *puVar1;
            }
            uVar8 = uVar8 - uVar10;
            uVar4 = uVar5 | uVar9;
          } while (uVar8 != 0);
        }
      }
    }
    else {
      uVar4 = 0xffffffff;
      warn_slowpath_null("lib/iov_iter.c",0x376);
    }
  }
  return uVar4;
}
