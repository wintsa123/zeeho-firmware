// 功能：功能未能确认。向 0xb60010e8 写入半字，向 0x8012fa5e 写入字节，比较 v0 与 500，通过 0x80117734 的字面量 0x80009e8d 转交处理。
// 名称：FUN_8011735c
// 地址：0x8011735c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011735c(ushort *param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
  code *pcVar6;
  int iVar7;
  byte *pbVar8;
  ushort *puVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  byte *pbVar13;
  ushort auStack_28 [4];
  byte *pbStack_20;
  int *piStack_1c;
  undefined4 uStack_18;

  puVar1 = puRam80117730;
  iVar7 = iRam80117710;
  if (param_1[4] == 500) {
    uVar5 = ~(ushort)(1 << (*param_1 & 0x1f)) & *puRam80117760;
    puVar9 = puRam80117760;
  }
  else {
    if (param_1[4] != 0x452) goto LAB_80117392;
    pbVar13 = *(byte **)param_1;
    bVar3 = *pbVar13;
    if (bVar3 != 0xe) {
      if (bVar3 < 0xf) {
        if (bVar3 != 3) {
          if (3 < bVar3) {
            if (bVar3 == 5) {
              if (((*(byte *)(iRam80117728 + 0x1d0) & 1) == 0 &&
                   *(char *)(iRam8011772c + 0x173) == '\0') &&
                 (iVar7 = (*pcRam80117734)(*puRam80117730), iVar7 == 1)) {
                (*pcRam80117738)(*puVar1,0);
              }
            }
            else if ((bVar3 == 7) && (*pcRam801176c0 == '\0')) {
              (*pcRam801176c4)();
            }
            goto LAB_80117392;
          }
          if (bVar3 != 1) goto LAB_80117392;
          if (*pcRam801176c0 == '\0') {
            if (*pcRam80117740 == '\0') {
              *puRam8011775c = 0;
            }
            else if (*piRam80117744 == -1) {
              pbStack_20 = (byte *)piRam80117744;
              iVar7 = (*pcRam8011774c)(0,piRam80117744,uRam80117748,0,0);
              if (iVar7 == 0) {
                (*pcRam80117750)(*(int *)pbStack_20,2000);
              }
            }
          }
          puVar2 = puRam80117754;
          pbStack_20 = pbRam801176e0;
          if ((*pbRam801176e0 == 0) || (*pbVar13 != 1)) goto LAB_80117392;
          piStack_1c = piRam801176e4;
          if (*piRam801176e4 != -1) {
            iVar7 = (*pcRam80117758)();
            if (iVar7 != 0) {
              (*pcRam801176ec)(0,*puVar2);
            }
            (*pcRam801176e8)(piRam801176e4);
          }
          (*pcRam8011774c)(0,piRam801176e4,pcRam801176ec,0,0);
          (*pcRam80117750)(*piStack_1c,(uint)*pbStack_20 * 0x500);
          *puVar2 = 0;
          *pbStack_20 = 0;
          uVar12 = *(undefined4 *)param_1;
          uVar11 = *(undefined4 *)(iRam80117710 + 4);
          goto LAB_80117540;
        }
        if (*pcRam801176c0 == '\0') {
          (*pcRam801176c4)();
        }
        *puRam80117720 = 0;
        (*pcRam80117724)();
LAB_801173f8:
        if (((*(byte *)(iRam801176d4 + 0x1cf) & 1) == 0) ||
           (iVar7 = (*pcRam801176d8)(0x2000), iVar7 == 0)) goto LAB_80117392;
        pcVar6 = pcRam801176dc;
      }
      else {
        if (bVar3 == 0x12) {
          if (*pcRam80117708 == '\x01') {
            (*pcRam8011770c)(0);
          }
          goto LAB_80117392;
        }
        if (0x12 < bVar3) {
          if (bVar3 == 0x13) {
            iVar7 = (uint)pbVar13[2] * 2;
            for (uVar10 = 0; uVar10 < pbVar13[2]; uVar10 = uVar10 + 1 & 0xff) {
              if ((ushort)((pbVar13[iVar7 + 2] & 0xf) << 8 | (ushort)pbVar13[iVar7 + 1]) ==
                  *(ushort *)(iRam801176c8 + 10)) goto LAB_801175fe;
            }
            goto LAB_80117392;
          }
          if (bVar3 != 0x3e) goto LAB_80117392;
          bVar3 = pbVar13[2];
          if (bVar3 != 2) {
            if (bVar3 < 3) {
              if (bVar3 != 1) goto LAB_80117392;
              if ((pbVar13[3] == 0) && (*pcRam801176cc != '\0')) {
                (*pcRam801176d0)(0xc);
              }
              goto LAB_801173f8;
            }
            if (bVar3 == 10) {
              if (pbVar13[3] != 0) goto LAB_80117392;
              if (pbVar13[6] == 1) {
                if (*(char *)(iRam8011771c + 10) != '\0') {
LAB_80117564:
                  pbVar13[0xe] = 0;
                  pbVar13[0xf] = 0;
                  pbVar13[0x10] = 0;
                  pbVar13[0x11] = 0;
                  pbVar13[0x12] = 0;
                  pbVar13[0x13] = 0;
                }
              }
              else if (*(char *)(iRam8011771c + 0xb) == '\0') goto LAB_80117564;
              if (*pcRam801176cc != '\0') {
                (*pcRam801176d0)(0xc);
              }
              goto LAB_80117392;
            }
            if (bVar3 != 0xd) goto LAB_80117392;
          }
          bVar3 = (*pcRam80117714)(*(undefined4 *)(iRam80117710 + 4));
          if (bVar3 < 3) {
            uVar12 = *(undefined4 *)param_1;
            uVar11 = *(undefined4 *)(iVar7 + 4);
LAB_80117540:
            (*pcRam80117718)(uVar11,uVar12);
            return;
          }
          goto LAB_80117392;
        }
        if ((bVar3 != 0x11) || (*(ushort *)(iRam801176c8 + 10) != (ushort)pbVar13[2]))
        goto LAB_80117392;
LAB_801175fe:
        pcVar6 = pcRam8011773c;
      }
      (*pcVar6)();
      goto LAB_80117392;
    }
    sVar4 = *(short *)(pbVar13 + 3);
    if (sVar4 == 0xc28) {
      if ((pbVar13[5] == 0) &&
         (iVar7 = (*pcRam80117700)(*(undefined2 *)(pbVar13 + 6),auStack_28), iVar7 == 0)) {
        iVar7 = iRam80117704 + (uint)auStack_28[0] * 700;
        uVar5 = *(short *)(iVar7 + 0x6e) << 1;
        if (uVar5 < 0x800) {
          if (uVar5 < 0xa0) {
            uVar5 = 0xa0;
          }
        }
        else {
          uVar5 = 0x7ff;
        }
        *(ushort *)(iVar7 + 0x6e) = uVar5;
      }
      goto LAB_80117392;
    }
    if (sVar4 < 0xc29) {
      if (sVar4 == 0x402) {
        pbVar8 = pbRam801176e0;
        if ((pbVar13[5] == 0xc) && (*pbRam801176e0 == 0)) {
          if (*piRam801176e4 != -1) {
            pbStack_20 = pbRam801176e0;
            (*pcRam801176e8)();
            pbVar8 = pbStack_20;
          }
          pbVar13[5] = 0;
        }
        *pbVar8 = 0;
        (*pcRam801176ec)(0,0xfe);
      }
      goto LAB_80117392;
    }
    if ((sVar4 != 0x201e) && (sVar4 != 0x2034)) goto LAB_80117392;
    uStack_18 = 0;
    if (*(char *)(iRam801176d4 + 0x406) != '\0') {
      uStack_18 = (*(code *)*puRam801176f0)();
    }
    iVar7 = iRam801176f8;
    piStack_1c = piRam801176f4;
    pbStack_20 = (byte *)(*(code *)*piRam801176f4)(*(undefined1 *)(iRam801176f8 + 5),0,0);
    sVar4 = (*(code *)*piStack_1c)(*(undefined1 *)(iVar7 + 6),0,0,uStack_18);
    uVar5 = sVar4 << 8 | (ushort)pbStack_20;
    puVar9 = puRam801176fc;
  }
  *puVar9 = uVar5;
LAB_80117392:
  (*pcRam801176bc)(param_1);
  return;
}
