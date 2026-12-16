// 功能：向 iov_iter 的剩余空间写入零字节：按迭代器类型分别对页、pipe、内核/用户缓冲区清零（memzero_page/__memzero/arm_clear_user），返回写入字节数。
// 名称：iov_iter_zero
// 地址：0xc053a1c0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint iov_iter_zero(uint param_1,uint *param_2)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int iStack_30;
  uint auStack_2c [2];

  uVar4 = *param_2;
  if ((uVar4 & 8) == 0) {
    uVar7 = param_2[2];
    if (uVar7 <= param_1) {
      param_1 = uVar7;
    }
    if (uVar7 != 0) {
      uVar10 = param_2[1];
      if ((int)(uVar4 << 0x1d) < 0) {
        uVar8 = param_2[3];
        uVar4 = uVar8;
        if (param_1 != 0) {
          iVar3 = 0;
          uVar7 = param_1;
          do {
            do {
              iVar5 = uVar4 + iVar3 * 0xc;
              uVar11 = *(int *)(iVar5 + 4) - uVar10;
              if (uVar7 <= uVar11) {
                uVar11 = uVar7;
              }
            } while (uVar11 == 0);
            memzero_page(*(undefined4 *)(uVar4 + iVar3 * 0xc),*(int *)(iVar5 + 8) + uVar10,uVar11);
            uVar13 = param_2[3];
            uVar4 = uVar13;
            if ((uVar7 < uVar11) && (DAT_c08347d4 == '\0')) {
              DAT_c08347d4 = '\x01';
              warn_slowpath_fmt("include/linux/bvec.h",0x49,
                                "Attempted to advance past end of bvec iter\n");
              uVar4 = param_2[3];
            }
            do {
              iVar5 = iVar3 * 0xc;
              uVar9 = uVar11;
              if (uVar7 <= uVar11) {
                uVar9 = uVar7;
              }
              uVar6 = *(uint *)(uVar13 + iVar5 + 4);
              uVar14 = uVar6 - uVar10;
              if (uVar14 <= uVar9) {
                uVar9 = uVar14;
              }
              uVar10 = uVar10 + uVar9;
              uVar11 = uVar11 - uVar9;
              uVar7 = uVar7 - uVar9;
              if (uVar6 == uVar10) {
                iVar3 = iVar3 + 1;
                iVar5 = iVar5 + 0xc;
                uVar10 = 0;
              }
            } while (uVar11 != 0);
          } while (uVar7 != 0);
          uVar7 = param_2[2];
          uVar4 = iVar5 + uVar4;
        }
        param_2[3] = uVar4;
        param_2[4] = param_2[4] + ((int)(uVar4 - uVar8) >> 2) * 0x55555555;
      }
      else if ((int)(uVar4 << 0x1e) < 0) {
        piVar12 = (int *)param_2[3];
        uVar4 = piVar12[1] - uVar10;
        if (param_1 <= piVar12[1] - uVar10) {
          uVar4 = param_1;
        }
        uVar7 = param_1;
        if (uVar4 != 0) {
          iVar3 = *piVar12 + uVar10;
          uVar10 = uVar10 + uVar4;
          __memzero(iVar3);
          uVar7 = param_1 - uVar4;
        }
        for (; uVar7 != 0; uVar7 = uVar7 - uVar10) {
          do {
            puVar1 = (uint *)(piVar12 + 3);
            piVar12 = piVar12 + 2;
            uVar10 = *puVar1;
            if (uVar7 <= *puVar1) {
              uVar10 = uVar7;
            }
          } while (uVar10 == 0);
          __memzero(*piVar12,uVar10);
        }
        uVar4 = piVar12[1];
        uVar8 = param_2[3];
        if (uVar4 == uVar10) {
          piVar12 = piVar12 + 2;
        }
        param_2[3] = (uint)piVar12;
        if (uVar4 == uVar10) {
          uVar10 = 0;
        }
        uVar7 = param_2[2];
        param_2[4] = param_2[4] - ((int)((int)piVar12 - uVar8) >> 3);
      }
      else {
        piVar12 = (int *)param_2[3];
        uVar4 = piVar12[1] - uVar10;
        if (param_1 <= piVar12[1] - uVar10) {
          uVar4 = param_1;
        }
        if (uVar4 == 0) {
          bVar2 = true;
          uVar4 = param_1;
        }
        else {
          iVar3 = arm_clear_user(*piVar12 + uVar10,uVar4);
          uVar10 = (uVar10 + uVar4) - iVar3;
          bVar2 = iVar3 == 0;
          uVar4 = (param_1 - uVar4) + iVar3;
        }
        if (uVar4 == 0) {
          bVar2 = false;
        }
        if (bVar2) {
          do {
            do {
              puVar1 = (uint *)(piVar12 + 3);
              piVar12 = piVar12 + 2;
              uVar10 = *puVar1;
              if (uVar4 <= *puVar1) {
                uVar10 = uVar4;
              }
            } while (uVar10 == 0);
            iVar3 = arm_clear_user(*piVar12,uVar10);
            uVar4 = (uVar4 - uVar10) + iVar3;
            uVar10 = uVar10 - iVar3;
          } while (iVar3 == 0 && uVar4 != 0);
        }
        uVar8 = piVar12[1];
        param_1 = param_1 - uVar4;
        uVar7 = param_2[2];
        uVar4 = param_2[3];
        if (uVar10 == uVar8) {
          piVar12 = piVar12 + 2;
        }
        param_2[3] = (uint)piVar12;
        if (uVar10 == uVar8) {
          uVar10 = 0;
        }
        param_2[4] = param_2[4] - ((int)((int)piVar12 - uVar4) >> 3);
      }
      param_2[1] = uVar10;
      param_2[2] = uVar7 - param_1;
    }
  }
  else {
    uVar4 = param_2[3];
    iVar3 = sanity(param_2);
    if ((iVar3 == 0) || (param_1 = push_pipe(param_2,param_1,auStack_2c,&iStack_30), param_1 == 0))
    {
      param_1 = 0;
    }
    else {
      uVar7 = param_1;
      do {
        uVar10 = 0x1000U - iStack_30;
        if (uVar7 <= 0x1000U - iStack_30) {
          uVar10 = uVar7;
        }
        memzero_page(*(undefined4 *)(*(int *)(uVar4 + 0x44) + auStack_2c[0] * 0x18),iStack_30,uVar10
                    );
        iVar3 = iStack_30;
        uVar7 = uVar7 - uVar10;
        iStack_30 = 0;
        param_2[1] = iVar3 + uVar10;
        param_2[4] = auStack_2c[0];
        auStack_2c[0] = *(int *)(uVar4 + 0x1c) - 1U & auStack_2c[0] + 1;
      } while (uVar7 != 0);
      param_2[2] = param_2[2] - param_1;
    }
  }
  return param_1;
}
