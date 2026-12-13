// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011735c
// 地址：0x8011735c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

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
  code *UNRECOVERED_JUMPTABLE;
  ushort local_28 [4];
  byte *local_20;
  int *local_1c;
  undefined4 local_18;

  puVar1 = DAT_80117730;
  iVar7 = DAT_80117710;
  if (param_1[4] == 500) {
    uVar5 = ~(ushort)(1 << (*param_1 & 0x1f)) & *DAT_80117760;
    puVar9 = DAT_80117760;
LAB_801174be:
    *puVar9 = uVar5;
  }
  else if (param_1[4] == 0x452) {
    pbVar13 = *(byte **)param_1;
    bVar3 = *pbVar13;
    if (bVar3 == 0xe) {
      sVar4 = *(short *)(pbVar13 + 3);
      if (sVar4 == 0xc28) {
        if ((pbVar13[5] == 0) &&
           (iVar7 = (*DAT_80117700)(*(undefined2 *)(pbVar13 + 6),local_28), iVar7 == 0)) {
          iVar7 = DAT_80117704 + (uint)local_28[0] * 700;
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
      }
      else if (sVar4 < 0xc29) {
        if (sVar4 == 0x402) {
          pbVar8 = DAT_801176e0;
          if ((pbVar13[5] == 0xc) && (*DAT_801176e0 == 0)) {
            if (*DAT_801176e4 != -1) {
              local_20 = DAT_801176e0;
              (*DAT_801176e8)();
              pbVar8 = local_20;
            }
            pbVar13[5] = 0;
          }
          *pbVar8 = 0;
          (*DAT_801176ec)(0,0xfe);
        }
      }
      else if ((sVar4 == 0x201e) || (sVar4 == 0x2034)) {
        local_18 = 0;
        if (*(char *)(DAT_801176d4 + 0x406) != '\0') {
          local_18 = (*(code *)*DAT_801176f0)();
        }
        iVar7 = DAT_801176f8;
        local_1c = DAT_801176f4;
        local_20 = (byte *)(*(code *)*DAT_801176f4)(*(undefined1 *)(DAT_801176f8 + 5),0,0);
        sVar4 = (*(code *)*local_1c)(*(undefined1 *)(iVar7 + 6),0,0,local_18);
        uVar5 = sVar4 << 8 | (ushort)local_20;
        puVar9 = DAT_801176fc;
        goto LAB_801174be;
      }
    }
    else if (bVar3 < 0xf) {
      if (bVar3 == 3) {
        if (*DAT_801176c0 == '\0') {
          (*DAT_801176c4)();
        }
        *DAT_80117720 = 0;
        (*DAT_80117724)();
LAB_801173f8:
        if (((*(byte *)(DAT_801176d4 + 0x1cf) & 1) != 0) &&
           (iVar7 = (*DAT_801176d8)(0x2000), iVar7 != 0)) {
          pcVar6 = DAT_801176dc;
LAB_80117412:
          (*pcVar6)();
        }
      }
      else if (bVar3 < 4) {
        if (bVar3 == 1) {
          if (*DAT_801176c0 == '\0') {
            if (*DAT_80117740 == '\0') {
              *DAT_8011775c = 0;
            }
            else if (*DAT_80117744 == -1) {
              local_20 = (byte *)DAT_80117744;
              iVar7 = (*DAT_8011774c)(0,DAT_80117744,DAT_80117748,0,0);
              if (iVar7 == 0) {
                (*DAT_80117750)(*(int *)local_20,2000);
              }
            }
          }
          puVar2 = DAT_80117754;
          local_20 = DAT_801176e0;
          if ((*DAT_801176e0 != 0) && (*pbVar13 == 1)) {
            local_1c = DAT_801176e4;
            if (*DAT_801176e4 != -1) {
              iVar7 = (*DAT_80117758)();
              if (iVar7 != 0) {
                (*DAT_801176ec)(0,*puVar2);
              }
              (*DAT_801176e8)(DAT_801176e4);
            }
            (*DAT_8011774c)(0,DAT_801176e4,DAT_801176ec,0,0);
            (*DAT_80117750)(*local_1c,(uint)*local_20 * 0x500);
            *puVar2 = 0;
            *local_20 = 0;
            uVar12 = *(undefined4 *)param_1;
            uVar11 = *(undefined4 *)(DAT_80117710 + 4);
LAB_80117540:
            (*DAT_80117718)(uVar11,uVar12);
            goto LAB_80117546;
          }
        }
      }
      else if (bVar3 == 5) {
        if (((*(byte *)(DAT_80117728 + 0x1d0) & 1) == 0 && *(char *)(DAT_8011772c + 0x173) == '\0')
           && (iVar7 = (*DAT_80117734)(*DAT_80117730), iVar7 == 1)) {
          (*DAT_80117738)(*puVar1,0);
        }
      }
      else if ((bVar3 == 7) && (*DAT_801176c0 == '\0')) {
        (*DAT_801176c4)();
      }
    }
    else if (bVar3 == 0x12) {
      if (*DAT_80117708 == '\x01') {
        (*DAT_8011770c)(0);
      }
    }
    else if (bVar3 < 0x13) {
      if ((bVar3 == 0x11) && (*(ushort *)(DAT_801176c8 + 10) == (ushort)pbVar13[2])) {
LAB_801175fe:
        pcVar6 = DAT_8011773c;
        goto LAB_80117412;
      }
    }
    else if (bVar3 == 0x13) {
      iVar7 = (uint)pbVar13[2] * 2;
      for (uVar10 = 0; uVar10 < pbVar13[2]; uVar10 = uVar10 + 1 & 0xff) {
        if ((ushort)((pbVar13[iVar7 + 2] & 0xf) << 8 | (ushort)pbVar13[iVar7 + 1]) ==
            *(ushort *)(DAT_801176c8 + 10)) goto LAB_801175fe;
      }
    }
    else if (bVar3 == 0x3e) {
      bVar3 = pbVar13[2];
      if (bVar3 == 2) {
LAB_8011752a:
        bVar3 = (*DAT_80117714)(*(undefined4 *)(DAT_80117710 + 4));
        if (bVar3 < 3) {
          uVar12 = *(undefined4 *)param_1;
          uVar11 = *(undefined4 *)(iVar7 + 4);
          goto LAB_80117540;
        }
      }
      else if (bVar3 < 3) {
        if (bVar3 == 1) {
          if ((pbVar13[3] == 0) && (*DAT_801176cc != '\0')) {
            (*DAT_801176d0)(0xc);
          }
          goto LAB_801173f8;
        }
      }
      else if (bVar3 == 10) {
        if (pbVar13[3] == 0) {
          if (pbVar13[6] == 1) {
            if (*(char *)(DAT_8011771c + 10) != '\0') {
LAB_80117564:
              pbVar13[0xe] = 0;
              pbVar13[0xf] = 0;
              pbVar13[0x10] = 0;
              pbVar13[0x11] = 0;
              pbVar13[0x12] = 0;
              pbVar13[0x13] = 0;
            }
          }
          else if (*(char *)(DAT_8011771c + 0xb) == '\0') goto LAB_80117564;
          if (*DAT_801176cc != '\0') {
            (*DAT_801176d0)(0xc);
          }
        }
      }
      else if (bVar3 == 0xd) goto LAB_8011752a;
    }
  }
  (*DAT_801176bc)(param_1);
LAB_80117546:
                    /* WARNING: Could not recover jumptable at 0x8011754c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
