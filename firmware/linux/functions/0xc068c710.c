// 功能：__xfrm_policy_check 入站策略检查：解出选择器后校验 skb secpath、套接字策略及全局策略，返回 1/0。
// 名称：__xfrm_policy_check
// 地址：0xc068c710
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __xfrm_policy_check(int param_1,uint param_2,int param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  int *piVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  char cVar15;
  int iVar16;
  bool bVar17;
  int aiStack_88 [6];
  undefined1 auStack_70 [76];

  if (0x2a < param_4) {
    return 0;
  }
  if (*(int *)(&DAT_c0802f08 + param_4 * 4) == 0) {
    return 0;
  }
  (**(code **)(*(int *)(&DAT_c0802f08 + param_4 * 4) + 0x14))
            (param_3,auStack_70,param_2 & 0xfffffffc);
  iVar12 = *(int *)(param_3 + 0x50);
  if (iVar12 != 0) {
    iVar11 = *(int *)(iVar12 + 4) + -1;
    if (-1 < iVar11) {
      piVar9 = (int *)(iVar12 + (*(int *)(iVar12 + 4) + 1) * 4);
      do {
        iVar12 = xfrm_selector_match(*piVar9 + 0x34,auStack_70,param_4);
        if (iVar12 == 0) {
          return 0;
        }
        bVar17 = iVar11 != 0;
        iVar11 = iVar11 + -1;
        piVar9 = piVar9 + -1;
      } while (bVar17);
    }
  }
  param_2 = param_2 & 3;
  if ((param_1 != 0) &&
     (((*(char *)(param_1 + 0x12) != '\f' || (param_1 = *(int *)(param_1 + 0x50), param_1 != 0)) &&
      (*(int *)(param_1 + (param_2 + 0x2e) * 4) != 0)))) {
    uVar2 = xfrm_sk_policy_lookup(param_1,param_2,auStack_70,param_4);
    if (0xfffff000 < uVar2) {
      return 0;
    }
    if (uVar2 != 0) goto LAB_c068c7a8;
  }
  uVar5 = flow_cache_lookup(&DAT_c082e2c8,auStack_70,param_4,param_2,0xc068cfd1,0);
  if (uVar5 != 0) {
    if (0xfffff000 < uVar5) {
      return 0;
    }
    uVar2 = uVar5 - 0x2c;
    if (0xffffefff < uVar2 && uVar5 != 0xfffff02c) {
      return 0;
    }
    if (uVar2 != 0) {
LAB_c068c7a8:
      uVar3 = get_seconds();
      *(undefined4 *)(uVar2 + 0xdc) = 0;
      *(undefined4 *)(uVar2 + 0xd8) = uVar3;
      if (*(char *)(uVar2 + 0x115) == '\0') {
        iVar11 = *(int *)(param_3 + 0x50);
        uVar5 = (uint)*(byte *)(uVar2 + 0x117);
        iVar12 = -0x3f7b1eb8;
        if (iVar11 != 0) {
          iVar12 = iVar11;
        }
        if (uVar5 < 6) {
          if (uVar5 != 0) {
            iVar7 = uVar2 + 0x120;
            iVar4 = (short)(ushort)*(byte *)(uVar2 + 0x117) * 0x40 + iVar7;
            piVar9 = aiStack_88;
            do {
              *piVar9 = iVar7;
              iVar7 = iVar7 + 0x40;
              piVar9 = piVar9 + 1;
            } while (iVar7 != iVar4);
            iVar16 = uVar5 - 1;
            iVar4 = 0;
            iVar13 = uVar2 + iVar16 * 0x40;
            iVar14 = iVar13 + 0x120;
            iVar7 = *(int *)(iVar12 + 4);
            cVar10 = *(char *)(iVar13 + 0x152);
            if (cVar10 == '\0') goto LAB_c068c872;
            do {
              if ((*(char *)(iVar14 + 0x30) != '\0') && (iVar13 = iVar4, iVar4 < iVar7))
              goto LAB_c068c824;
LAB_c068c85c:
              bVar17 = iVar16 == 0;
              iVar16 = iVar16 + -1;
              if (bVar17) goto LAB_c068cada;
              iVar14 = aiStack_88[iVar16];
              cVar10 = *(char *)(iVar14 + 0x32);
            } while (cVar10 != '\0');
LAB_c068c872:
            if (iVar7 <= iVar4) goto LAB_c068c94e;
            iVar13 = iVar4;
            iVar4 = -1;
LAB_c068c824:
            piVar9 = (int *)(iVar12 + (iVar13 + 2) * 4);
            do {
              iVar6 = *piVar9;
              if (*(int *)(iVar6 + 0x118) == 0) {
                bVar1 = *(byte *)(iVar6 + 0x30);
                if ((bVar1 != *(byte *)(iVar14 + 0x14)) ||
                   (*(int *)(iVar14 + 0x10) != 0 &&
                    *(int *)(iVar6 + 0x2c) != *(int *)(iVar14 + 0x10))) goto LAB_c068c844;
                cVar15 = *(char *)(iVar6 + 0x94);
                if ((*(int *)(iVar14 + 0x2c) != 0 &&
                     *(int *)(iVar6 + 0x90) != *(int *)(iVar14 + 0x2c)) ||
                   (*(char *)(iVar14 + 0x30) != cVar15)) goto LAB_c068c848;
                if ((*(char *)(iVar14 + 0x33) == '\0') &&
                   ((1 << *(sbyte *)(iVar6 + 0x96) & *(uint *)(iVar14 + 0x34)) == 0)) {
                  if (bVar1 != 0xff) {
                    bVar17 = 0x6b < bVar1;
                    if (bVar1 != 0x6c) {
                      bVar17 = bVar1 != 0x32;
                    }
                    if (bVar17 && (bVar1 != 0x6c && bVar1 != 0x33)) goto LAB_c068ca7a;
                  }
                  goto LAB_c068c848;
                }
LAB_c068ca7a:
                if (cVar15 == '\0') {
LAB_c068ca0e:
                  iVar4 = iVar13 + 1;
                  goto LAB_c068c85c;
                }
                if (param_4 == 2) {
                  if ((*(int *)(iVar14 + 0x18) == 0) ||
                     (*(int *)(iVar14 + 0x18) == *(int *)(iVar6 + 0x9c))) goto LAB_c068ca0e;
                }
                else if (param_4 == 10) {
                  if ((((*(int *)(iVar14 + 0x18) == 0 && *(int *)(iVar14 + 0x1c) == 0) &&
                       *(int *)(iVar14 + 0x20) == 0) && *(int *)(iVar14 + 0x24) == 0) ||
                     ((*(int *)(iVar14 + 0x20) == *(int *)(iVar6 + 0xa4) &&
                      (*(int *)(iVar14 + 0x1c) == *(int *)(iVar6 + 0xa0) &&
                      *(int *)(iVar6 + 0x9c) == *(int *)(iVar14 + 0x18))) &&
                      *(int *)(iVar14 + 0x24) == *(int *)(iVar6 + 0xa8))) goto LAB_c068ca0e;
                }
LAB_c068c912:
                if (iVar4 != -1) goto LAB_c068c85c;
                iVar4 = -2 - iVar13;
                goto LAB_c068c922;
              }
              if (cVar10 != '\0') {
                if (*(short *)(iVar14 + 0x28) == 2) {
                  if ((*(int *)(iVar14 + 0x18) == 0) ||
                     (*(int *)(iVar14 + 0x18) == *(int *)(iVar6 + 0x9c))) goto LAB_c068ca0e;
                }
                else if (*(short *)(iVar14 + 0x28) == 10) {
                  if ((((*(int *)(iVar14 + 0x18) == 0 && *(int *)(iVar14 + 0x1c) == 0) &&
                       *(int *)(iVar14 + 0x20) == 0) && *(int *)(iVar14 + 0x24) == 0) ||
                     (*(int *)(iVar14 + 0x24) == *(int *)(iVar6 + 0xa8) &&
                      ((*(int *)(iVar14 + 0x18) == *(int *)(iVar6 + 0x9c) &&
                       *(int *)(iVar14 + 0x1c) == *(int *)(iVar6 + 0xa0)) &&
                      *(int *)(iVar14 + 0x20) == *(int *)(iVar6 + 0xa4)))) goto LAB_c068ca0e;
                }
              }
LAB_c068c844:
              cVar15 = *(char *)(iVar6 + 0x94);
LAB_c068c848:
              if (cVar15 != '\0') goto LAB_c068c912;
              iVar13 = iVar13 + 1;
              piVar9 = piVar9 + 1;
            } while (iVar13 < iVar7);
            if (iVar4 < 0) {
LAB_c068c922:
              if ((iVar4 == -1) || (iVar4 = -2 - iVar4, iVar11 == 0)) goto LAB_c068c94e;
              goto LAB_c068c932;
            }
            goto LAB_c068c85c;
          }
          iVar7 = *(int *)(iVar12 + 4);
          iVar4 = 0;
LAB_c068cada:
          if (iVar4 < iVar7) {
            piVar9 = (int *)(iVar12 + (iVar4 + 2) * 4);
            do {
              if (*(char *)(*piVar9 + 0x94) != '\0') {
                if (iVar11 != 0 && -1 < iVar4) {
LAB_c068c932:
                  if (iVar4 < *(int *)(iVar11 + 4)) {
                    iVar12 = *(int *)(iVar11 + (iVar4 + 2) * 4);
                    pcVar8 = *(code **)(*(int *)(iVar12 + 0x1e0) + 0x1c);
                    if (pcVar8 != (code *)0x0) {
                      (*pcVar8)(iVar12,param_3,auStack_70);
                    }
                  }
                }
                goto LAB_c068c94e;
              }
              iVar4 = iVar4 + 1;
              piVar9 = piVar9 + 1;
            } while (iVar4 != iVar7);
          }
          piVar9 = (int *)(uVar2 + 0x10);
          HintPreloadData(piVar9);
          do {
            ExclusiveAccess(piVar9);
            iVar12 = *piVar9;
            bVar17 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar17);
          *piVar9 = iVar12 + -1;
          if (iVar12 + -1 == 0) {
            xfrm_policy_destroy(uVar2);
            return 1;
          }
          return 1;
        }
      }
LAB_c068c94e:
      piVar9 = (int *)(uVar2 + 0x10);
      HintPreloadData(piVar9);
      do {
        ExclusiveAccess(piVar9);
        iVar12 = *piVar9;
        bVar17 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar17);
      *piVar9 = iVar12 + -1;
      if (iVar12 + -1 == 0) {
        xfrm_policy_destroy(uVar2);
        return 0;
      }
      return 0;
    }
  }
  iVar12 = *(int *)(param_3 + 0x50);
  if ((iVar12 != 0) && (0 < *(int *)(iVar12 + 4))) {
    iVar11 = 0;
    piVar9 = (int *)(iVar12 + 8);
    do {
      iVar4 = *piVar9;
      iVar11 = iVar11 + 1;
      if (*(char *)(iVar4 + 0x94) != '\0') {
        pcVar8 = *(code **)(*(int *)(iVar4 + 0x1e0) + 0x1c);
        if (pcVar8 == (code *)0x0) {
          return 0;
        }
        (*pcVar8)(iVar4,param_3,auStack_70);
        return 0;
      }
      piVar9 = piVar9 + 1;
    } while (*(int *)(iVar12 + 4) != iVar11);
  }
  return 1;
}
