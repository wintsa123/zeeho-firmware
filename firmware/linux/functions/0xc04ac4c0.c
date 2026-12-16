// 功能：处理挂载传播组中的卸载：遍历挂载点/peer 组/子挂载组合收集需要卸载的传播挂载到临时链表，根据标志位(0x8000000 MNT_UMOUNT、0x4000000 MNT_LOCKED、0x800000、0xc000000)筛选并摘除相关挂载树节点、移动父挂载子链表；对已标记卸载的挂载调整挂载点/父链并调用 mnt_change_mountpoint 处理传播挂载点；最后把剩余新挂载挂回原挂载点子链表并返回 0。
// 名称：propagate_umount
// 地址：0xc04ac4c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 propagate_umount(int ******param_1)

{
  int *******pppppppiVar1;
  int iVar2;
  int ******ppppppiVar3;
  int ****ppppiVar4;
  int ******ppppppiVar5;
  int iVar6;
  int *piVar7;
  int ******ppppppiVar8;
  int *******pppppppiVar9;
  int ****ppppiVar10;
  int *******pppppppiVar11;
  int *******pppppppiVar12;
  int *******pppppppiVar13;
  int *****pppppiVar14;
  int *piVar15;
  int *******pppppppiVar16;
  uint uVar17;
  int *******pppppppiStack_40;
  int *******pppppppiStack_3c;
  int *******pppppppiStack_38;
  int *******pppppppiStack_34;
  int *******pppppppiStack_30;
  int *******pppppppiStack_2c;

  ppppppiVar8 = (int ******)param_1[1];
  pppppppiStack_40 = (int *******)&pppppppiStack_40;
  pppppppiStack_3c = (int *******)&pppppppiStack_40;
  pppppppiStack_38 = (int *******)&pppppppiStack_38;
  pppppppiStack_34 = (int *******)&pppppppiStack_38;
  pppppppiStack_30 = (int *******)&pppppppiStack_30;
  pppppppiStack_2c = (int *******)&pppppppiStack_30;
  if (param_1 != ppppppiVar8) {
    do {
      pppppppiVar9 = (int *******)(ppppppiVar8 + 0xf);
      if (pppppppiVar9 == (int *******)ppppppiVar8[0xf]) {
        pppppiVar14 = ppppppiVar8[-0x10];
        ppppppiVar8[0xf] = (int *****)&pppppppiStack_30;
        ppppppiVar8[0x10] = (int *****)pppppppiStack_2c;
        *pppppppiStack_2c = (int ******)pppppppiVar9;
        pppppppiStack_2c = pppppppiVar9;
        if ((pppppiVar14[0x1d] == (int ****)0x0) ||
           (pppppiVar14 + 0x18 == (int *****)pppppiVar14[0x18])) {
          ppppiVar4 = (int ****)propagation_next_part_0(pppppiVar14,pppppiVar14);
        }
        else {
          ppppiVar4 = pppppiVar14[0x18] + -0x1a;
        }
        while (ppppiVar4 != (int ****)0x0) {
          iVar2 = __lookup_mnt(ppppiVar4 + 4,ppppppiVar8[-0xf]);
          if (iVar2 == 0) {
LAB_c04ac55c:
            if (ppppiVar4[0x1d] == (int ***)0x0) goto LAB_c04ac5b6;
            ppppiVar10 = ppppiVar4 + 0x18;
LAB_c04ac564:
            if (ppppiVar10 == (int ****)ppppiVar4[0x18]) goto LAB_c04ac5b6;
            ppppiVar4 = (int ****)(ppppiVar4[0x18] + -0x1a);
          }
          else {
            pppppppiVar9 = (int *******)(iVar2 + 0x84);
            if (pppppppiVar9 == *(int ********)(iVar2 + 0x84)) {
              uVar17 = *(uint *)(iVar2 + 0x18);
              if ((uVar17 & 0x8000000) == 0) {
                while ((uVar17 & 0xc000000) == 0) {
                  piVar7 = (int *)(iVar2 + 0x2c);
                  piVar15 = (int *)*piVar7;
                  if (piVar7 != piVar15) {
                    do {
                      if ((piVar15[-10] != *(int *)(iVar2 + 0x10)) &&
                         ((piVar15 + 0x14 == (int *)piVar15[0x14] || (-1 < piVar15[-7] << 5)))) {
                        iVar6 = *(int *)(iVar2 + 0x84);
                        piVar7 = *(int **)(iVar2 + 0x88);
                        *(int **)(iVar6 + 4) = piVar7;
                        *piVar7 = iVar6;
                        *(int *********)(iVar2 + 0x84) = &pppppppiStack_40;
                        *(int ********)(iVar2 + 0x88) = pppppppiStack_3c;
                        *pppppppiStack_3c = (int ******)pppppppiVar9;
                        pppppppiStack_3c = pppppppiVar9;
                        goto LAB_c04ac55c;
                      }
                      piVar15 = (int *)*piVar15;
                    } while (piVar7 != piVar15);
                  }
                  *(uint *)(iVar2 + 0x18) = uVar17 | 0x4000000;
                  if ((uVar17 & 0x800000) == 0) {
                    piVar7 = *(int **)(iVar2 + 0x38);
                    iVar6 = *(int *)(iVar2 + 0x34);
                    *(uint *)(iVar2 + 0x18) = uVar17 & 0xfbffffff | 0x8000000;
                    *(int **)(iVar6 + 4) = piVar7;
                    *piVar7 = iVar6;
                    iVar6 = *(int *)(iVar2 + 0x84);
                    piVar7 = *(int **)(iVar2 + 0x88);
                    *(int *)(iVar2 + 0x34) = iVar2 + 0x34;
                    *(int *)(iVar2 + 0x38) = iVar2 + 0x34;
                    *(int **)(iVar6 + 4) = piVar7;
                    *piVar7 = iVar6;
                    iVar6 = *(int *)(iVar2 + 0x48);
                    piVar7 = *(int **)(iVar2 + 0x4c);
                    *(int ********)(iVar2 + 0x84) = pppppppiVar9;
                    *(int ********)(iVar2 + 0x88) = pppppppiVar9;
                    *(int **)(iVar6 + 4) = piVar7;
                    *piVar7 = iVar6;
                    *(int *********)(iVar2 + 0x48) = &pppppppiStack_38;
                    *(int ********)(iVar2 + 0x4c) = pppppppiStack_34;
                    pppppppiVar9 = (int *******)(iVar2 + 0x48);
                    *pppppppiStack_34 = (int ******)(iVar2 + 0x48);
                    pppppppiStack_34 = pppppppiVar9;
                  }
                  else {
                    iVar6 = *(int *)(iVar2 + 0x84);
                    piVar7 = *(int **)(iVar2 + 0x88);
                    *(int **)(iVar6 + 4) = piVar7;
                    *piVar7 = iVar6;
                    *(int *********)(iVar2 + 0x84) = &pppppppiStack_40;
                    *(int ********)(iVar2 + 0x88) = pppppppiStack_3c;
                    *pppppppiStack_3c = (int ******)pppppppiVar9;
                    pppppppiStack_3c = pppppppiVar9;
                  }
                  iVar2 = *(int *)(iVar2 + 8);
                  pppppppiVar9 = (int *******)(iVar2 + 0x84);
                  if (pppppppiVar9 == (int *******)*pppppppiVar9) break;
                  uVar17 = *(uint *)(iVar2 + 0x18);
                }
              }
              else {
                *(int *********)(iVar2 + 0x84) = &pppppppiStack_30;
                *(int ********)(iVar2 + 0x88) = pppppppiStack_2c;
                *pppppppiStack_2c = (int ******)pppppppiVar9;
                pppppppiStack_2c = pppppppiVar9;
              }
              goto LAB_c04ac55c;
            }
            if (ppppiVar4[0x1d] != (int ***)0x0) {
              ppppiVar10 = (int ****)ppppiVar4[0x18];
              if (ppppiVar10 != ppppiVar4 + 0x18) {
                ppppiVar4 = (int ****)(ppppiVar4[0x19] + -0x1a);
                goto LAB_c04ac55c;
              }
              goto LAB_c04ac564;
            }
LAB_c04ac5b6:
            ppppiVar4 = (int ****)propagation_next_part_0(ppppiVar4,pppppiVar14);
          }
        }
      }
      ppppppiVar8 = (int ******)ppppppiVar8[1];
      pppppppiVar9 = pppppppiStack_38;
    } while (param_1 != ppppppiVar8);
    for (; &pppppppiStack_38 != (int ********)pppppppiVar9;
        pppppppiVar9 = (int *******)*pppppppiVar9) {
      pppppppiVar1 = pppppppiVar9 + -7;
      pppppppiVar11 = (int *******)*pppppppiVar1;
      pppppppiVar12 = pppppppiVar11 + -0xd;
      ppppppiVar8 = *pppppppiVar11;
      while (pppppppiVar13 = pppppppiVar12, pppppppiVar1 != pppppppiVar11) {
        while( true ) {
          pppppppiVar12 = (int *******)(ppppppiVar8 + -0xd);
          pppppppiVar16 = pppppppiVar13 + 0x21;
          if (pppppppiVar13[3] != pppppppiVar9[-0xe]) break;
          ppppppiVar8 = pppppppiVar13[0x22];
          ppppppiVar5 = pppppppiVar13[0x21];
          ppppppiVar5[1] = (int *****)ppppppiVar8;
          *ppppppiVar8 = (int *****)ppppppiVar5;
          pppppppiVar13[0x21] = (int ******)&pppppppiStack_40;
          pppppppiVar13[0x22] = (int ******)pppppppiStack_3c;
          *pppppppiStack_3c = (int ******)pppppppiVar16;
          pppppppiStack_3c = pppppppiVar16;
          pppppppiVar11 = pppppppiVar12 + 0xd;
          ppppppiVar8 = *pppppppiVar11;
          pppppppiVar13 = pppppppiVar12;
          if (pppppppiVar11 == pppppppiVar1) goto LAB_c04ac798;
        }
        ppppppiVar5 = pppppppiVar13[0xd];
        ppppppiVar8 = pppppppiVar13[0xe];
        pppppppiVar13[6] = (int ******)((uint)pppppppiVar13[6] & 0xfbffffff | 0x8000000);
        ppppppiVar5[1] = (int *****)ppppppiVar8;
        *ppppppiVar8 = (int *****)ppppppiVar5;
        ppppppiVar5 = pppppppiVar13[0x21];
        ppppppiVar8 = pppppppiVar13[0x22];
        pppppppiVar13[0xd] = (int ******)pppppppiVar11;
        pppppppiVar13[0xe] = (int ******)pppppppiVar11;
        ppppppiVar5[1] = (int *****)ppppppiVar8;
        *ppppppiVar8 = (int *****)ppppppiVar5;
        ppppppiVar8 = pppppppiVar13[0x12];
        ppppppiVar5 = pppppppiVar13[0x13];
        pppppppiVar13[0x21] = (int ******)pppppppiVar16;
        pppppppiVar13[0x22] = (int ******)pppppppiVar16;
        ppppppiVar8[1] = (int *****)ppppppiVar5;
        *ppppppiVar5 = (int *****)ppppppiVar8;
        pppppppiVar13[0x12] = (int ******)&pppppppiStack_38;
        pppppppiVar13[0x13] = (int ******)pppppppiStack_34;
        pppppppiVar11 = pppppppiVar13 + 0x12;
        *pppppppiStack_34 = (int ******)(pppppppiVar13 + 0x12);
        pppppppiStack_34 = pppppppiVar11;
        pppppppiVar11 = pppppppiVar12 + 0xd;
        ppppppiVar8 = *pppppppiVar11;
      }
LAB_c04ac798:
    }
  }
  while (pppppppiVar1 = pppppppiStack_40, pppppppiVar9 = pppppppiStack_30,
        &pppppppiStack_40 != (int ********)pppppppiStack_40) {
    ppppppiVar8 = *pppppppiStack_40;
    ppppppiVar5 = pppppppiStack_40[1];
    pppppppiStack_40[-0x1b] = (int ******)((uint)pppppppiStack_40[-0x1b] & 0xfbffffff);
    ppppppiVar8[1] = (int *****)ppppppiVar5;
    *ppppppiVar5 = (int *****)ppppppiVar8;
    ppppppiVar8 = pppppppiVar1[-0x1f];
    *pppppppiVar1 = (int ******)pppppppiVar1;
    pppppppiVar1[1] = (int ******)pppppppiVar1;
    if ((int)ppppppiVar8[6] << 4 < 0) {
      ppppppiVar5 = ppppppiVar8;
      do {
        ppppppiVar3 = ppppppiVar5;
        ppppppiVar5 = (int ******)ppppppiVar3[2];
      } while ((int)ppppppiVar5[6] << 4 < 0);
      if (ppppppiVar8 != ppppppiVar5) {
        mnt_change_mountpoint(ppppppiVar5,ppppppiVar3[0x1e],pppppppiVar1 + -0x21);
      }
    }
  }
  while (&pppppppiStack_30 != (int ********)pppppppiVar9) {
    ppppppiVar8 = *pppppppiVar9;
    ppppppiVar5 = pppppppiVar9[1];
    ppppppiVar8[1] = (int *****)ppppppiVar5;
    *ppppppiVar5 = (int *****)ppppppiVar8;
    pppppppiStack_30 = pppppppiVar9;
    *pppppppiVar9 = (int ******)pppppppiVar9;
    pppppppiVar9[1] = (int ******)pppppppiVar9;
    pppppppiVar9 = pppppppiStack_30;
  }
  if (&pppppppiStack_38 != (int ********)pppppppiStack_38) {
    ppppppiVar8 = (int ******)param_1[1];
    pppppppiStack_38[1] = ppppppiVar8;
    *ppppppiVar8 = (int *****)pppppppiStack_38;
    *pppppppiStack_34 = param_1;
    param_1[1] = (int *****)pppppppiStack_34;
  }
  return 0;
}
