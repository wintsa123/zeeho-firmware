// 功能：重新统计请求物理段数：若请求只有一个 bio 且具备快速标记则用预计算值快速更新，否则调用 __blk_recalc_rq_segments 全量计算并标记结果。
// 名称：blk_recount_segments
// 地址：0xc051ea7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_recount_segments(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ushort uVar11;
  uint uVar12;

  uVar3 = (uint)param_2[3] >> 0x1d;
  if (uVar3 - 2 < 3) {
    uVar11 = 1;
    uVar4 = 1;
  }
  else {
    uVar9 = param_2[8];
    iVar10 = param_2[9];
    iVar8 = param_2[10];
    uVar11 = (ushort)uVar9;
    uVar4 = 0;
    if (uVar9 != 0) {
      uVar11 = 0;
      do {
        iVar5 = param_2[0x16];
        uVar11 = uVar11 + 1;
        uVar7 = *(int *)(iVar10 * 0xc + iVar5 + 4) - iVar8;
        if (uVar9 <= uVar7) {
          uVar7 = uVar9;
        }
        if (uVar3 - 2 < 3) {
          uVar9 = uVar9 - uVar7;
LAB_c051eb64:
          if (uVar9 == 0) goto LAB_c051eb6e;
        }
        else {
          if ((uVar9 < uVar7) && (DAT_c08347b5 == '\0')) {
            DAT_c08347b5 = '\x01';
            warn_slowpath_fmt("include/linux/bvec.h",0x49);
          }
          if (uVar7 != 0) {
            do {
              uVar3 = uVar9;
              if (uVar7 <= uVar9) {
                uVar3 = uVar7;
              }
              iVar2 = *(int *)(iVar10 * 0xc + iVar5 + 4);
              uVar12 = iVar2 - iVar8;
              if (uVar12 <= uVar3) {
                uVar3 = uVar12;
              }
              iVar8 = iVar8 + uVar3;
              uVar7 = uVar7 - uVar3;
              uVar9 = uVar9 - uVar3;
              if (iVar2 == iVar8) {
                iVar10 = iVar10 + 1;
                iVar8 = 0;
              }
            } while (uVar7 != 0);
            goto LAB_c051eb64;
          }
        }
        uVar3 = (uint)param_2[3] >> 0x1d;
      } while( true );
    }
  }
LAB_c051ea96:
  if ((*(int *)(param_1 + 0x204) << 10 < 0) && (uVar4 < *(ushort *)(param_1 + 0x338))) {
    param_2[0xc] = (uint)uVar11;
  }
  else {
    uVar6 = *param_2;
    *param_2 = 0;
    uVar1 = __blk_recalc_rq_segments(param_1,param_2);
    *param_2 = uVar6;
    param_2[0xc] = uVar1;
  }
  *(ushort *)(param_2 + 4) = *(ushort *)(param_2 + 4) | 2;
  return;
LAB_c051eb6e:
  uVar4 = uVar11;
  goto LAB_c051ea96;
}
