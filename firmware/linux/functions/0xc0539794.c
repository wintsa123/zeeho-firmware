// 功能：复制 to_iter。
// 名称：copy_to_iter
// 地址：0xc0539794
// 组件：Linux
// 反编译器：Ghidra 12.2

uint copy_to_iter(void *param_1,uint param_2,uint *param_3)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int iStack_30;
  uint auStack_2c [2];

  uVar6 = *param_3;
  if ((uVar6 & 8) == 0) {
    uVar7 = param_3[2];
    if (uVar7 <= param_2) {
      param_2 = uVar7;
    }
    if (uVar7 != 0) {
      uVar12 = param_3[1];
      if ((int)(uVar6 << 0x1d) < 0) {
        uVar8 = param_3[3];
        uVar6 = uVar8;
        if (param_2 != 0) {
          iVar3 = 0;
          uVar7 = param_2;
          do {
            do {
              iVar9 = uVar6 + iVar3 * 0xc;
              uVar11 = *(int *)(iVar9 + 4) - uVar12;
              if (uVar7 <= uVar11) {
                uVar11 = uVar7;
              }
            } while (uVar11 == 0);
            pvVar5 = (void *)((int)param_1 + uVar11);
            memcpy_to_page(*(undefined4 *)(uVar6 + iVar3 * 0xc),*(int *)(iVar9 + 8) + uVar12,param_1
                           ,uVar11);
            uVar14 = param_3[3];
            uVar6 = uVar14;
            if ((uVar7 < uVar11) && (DAT_c08347d4 == '\0')) {
              DAT_c08347d4 = '\x01';
              warn_slowpath_fmt("include/linux/bvec.h",0x49,
                                "Attempted to advance past end of bvec iter\n");
              uVar6 = param_3[3];
            }
            do {
              iVar9 = iVar3 * 0xc;
              uVar10 = uVar11;
              if (uVar7 <= uVar11) {
                uVar10 = uVar7;
              }
              uVar4 = *(uint *)(uVar14 + iVar9 + 4);
              uVar15 = uVar4 - uVar12;
              if (uVar15 <= uVar10) {
                uVar10 = uVar15;
              }
              uVar12 = uVar12 + uVar10;
              uVar11 = uVar11 - uVar10;
              uVar7 = uVar7 - uVar10;
              if (uVar4 == uVar12) {
                iVar3 = iVar3 + 1;
                iVar9 = iVar9 + 0xc;
                uVar12 = 0;
              }
            } while (uVar11 != 0);
            param_1 = pvVar5;
          } while (uVar7 != 0);
          uVar7 = param_3[2];
          uVar6 = iVar9 + uVar6;
        }
        param_3[3] = uVar6;
        param_3[4] = param_3[4] + ((int)(uVar6 - uVar8) >> 2) * 0x55555555;
      }
      else {
        piVar13 = (int *)param_3[3];
        if ((int)(uVar6 << 0x1e) < 0) {
          uVar6 = piVar13[1] - uVar12;
          if (param_2 <= piVar13[1] - uVar12) {
            uVar6 = param_2;
          }
          if (uVar6 == 0) {
            uVar7 = param_2;
          }
          else {
            pvVar5 = (void *)(*piVar13 + uVar12);
            uVar12 = uVar12 + uVar6;
            mmiocpy(pvVar5,param_1,uVar6);
            uVar7 = param_2 - uVar6;
            param_1 = (void *)((int)param_1 + uVar6);
          }
          if (uVar7 != 0) {
            while( true ) {
              do {
                puVar1 = (uint *)(piVar13 + 3);
                piVar13 = piVar13 + 2;
                uVar12 = *puVar1;
                if (uVar7 <= *puVar1) {
                  uVar12 = uVar7;
                }
              } while (uVar12 == 0);
              mmiocpy((void *)*piVar13,param_1,uVar12);
              uVar7 = uVar7 - uVar12;
              if (uVar7 == 0) break;
              param_1 = (void *)((int)param_1 + uVar12);
            }
          }
          uVar6 = piVar13[1];
          uVar8 = param_3[3];
          if (uVar12 == uVar6) {
            piVar13 = piVar13 + 2;
          }
          param_3[3] = (uint)piVar13;
          if (uVar12 == uVar6) {
            uVar12 = 0;
          }
          uVar7 = param_3[2];
          param_3[4] = param_3[4] - ((int)((int)piVar13 - uVar8) >> 3);
        }
        else {
          uVar6 = piVar13[1] - uVar12;
          if (param_2 <= piVar13[1] - uVar12) {
            uVar6 = param_2;
          }
          if (uVar6 == 0) {
            bVar2 = true;
            uVar7 = param_2;
          }
          else {
            iVar3 = arm_copy_to_user(*piVar13 + uVar12,param_1,uVar6);
            uVar12 = (uVar12 + uVar6) - iVar3;
            bVar2 = iVar3 == 0;
            uVar7 = (param_2 - uVar6) + iVar3;
            param_1 = (void *)((int)param_1 + uVar6);
          }
          if (uVar7 == 0) {
            bVar2 = false;
          }
          if (bVar2) {
            while( true ) {
              do {
                puVar1 = (uint *)(piVar13 + 3);
                piVar13 = piVar13 + 2;
                uVar6 = *puVar1;
                if (uVar7 <= *puVar1) {
                  uVar6 = uVar7;
                }
              } while (uVar6 == 0);
              iVar3 = arm_copy_to_user(*piVar13,param_1,uVar6);
              uVar7 = (uVar7 - uVar6) + iVar3;
              uVar12 = uVar6 - iVar3;
              if (iVar3 != 0 || uVar7 == 0) break;
              param_1 = (void *)((int)param_1 + uVar6);
            }
          }
          uVar8 = piVar13[1];
          param_2 = param_2 - uVar7;
          uVar7 = param_3[2];
          uVar6 = param_3[3];
          if (uVar8 == uVar12) {
            piVar13 = piVar13 + 2;
          }
          param_3[3] = (uint)piVar13;
          if (uVar8 == uVar12) {
            uVar12 = 0;
          }
          param_3[4] = param_3[4] - ((int)((int)piVar13 - uVar6) >> 3);
        }
      }
      param_3[1] = uVar12;
      param_3[2] = uVar7 - param_2;
    }
  }
  else {
    uVar6 = param_3[3];
    iVar3 = sanity(param_3);
    if ((iVar3 == 0) || (param_2 = push_pipe(param_3,param_2,auStack_2c,&iStack_30), param_2 == 0))
    {
      param_2 = 0;
    }
    else {
      uVar7 = param_2;
      do {
        uVar12 = 0x1000U - iStack_30;
        if (uVar7 <= 0x1000U - iStack_30) {
          uVar12 = uVar7;
        }
        memcpy_to_page(*(undefined4 *)(*(int *)(uVar6 + 0x44) + auStack_2c[0] * 0x18),iStack_30,
                       param_1,uVar12);
        iVar3 = iStack_30;
        uVar7 = uVar7 - uVar12;
        iStack_30 = 0;
        param_3[1] = iVar3 + uVar12;
        param_3[4] = auStack_2c[0];
        auStack_2c[0] = auStack_2c[0] + 1 & *(int *)(uVar6 + 0x1c) - 1U;
        param_1 = (void *)((int)param_1 + uVar12);
      } while (uVar7 != 0);
      param_3[2] = param_3[2] - param_2;
    }
  }
  return param_2;
}
