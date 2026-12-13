// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011864c
// 地址：0x8011864c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011864c(int *param_1)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  char cVar12;
  code *UNRECOVERED_JUMPTABLE;

  pcVar4 = DAT_801188e8;
  if ((short)param_1[2] == 0x480) {
    iVar8 = *param_1;
    uVar11 = (uint)*(ushort *)(iVar8 + 0x16);
    bVar1 = *(byte *)(iVar8 + 5);
    bVar10 = *(byte *)(iVar8 + 4) >> 1;
    iVar9 = uVar11 * 700 + DAT_801188cc;
    if (bVar10 == 0x18) {
LAB_80118758:
      if ((((*(char *)(iVar9 + 0xb2) == '\x0f') && (*(char *)(iVar9 + 0xd0) == '\x01')) &&
          (1 < *(byte *)(DAT_801188c0 + (uint)*(byte *)(DAT_801188dc + 2) + 0x187))) &&
         ((0x24 < *(ushort *)(iVar9 + 0x94) && (*(ushort *)(iVar9 + 0x98) < 8)))) {
        (*DAT_801188e0)(*(undefined1 *)(iVar9 + 0xd7),*(undefined1 *)(iVar9 + 0xcc));
        *DAT_801188e4 = (ushort)(1 << (uVar11 & 0x1f)) | *DAT_801188e4;
      }
    }
    else if (bVar10 < 0x19) {
      if (bVar10 == 0x13) {
        (*DAT_801188d0)(iVar9);
      }
      else {
        if (bVar10 == 0x17) {
          *(char *)(iVar8 + 0x1a) = (char)param_1[1];
          (*pcVar4)(iVar8,0x17);
          pcVar4 = DAT_801188f0;
          puVar5 = DAT_801188ec;
          if (uVar11 < 10) {
            cVar12 = *(char *)(iVar9 + 0xcf);
            if (cVar12 == '\x01') {
              (*DAT_801188f4)(uVar11,iVar8);
              (*DAT_801188f8)(iVar8,uVar11);
              (*pcVar4)(*puVar5,iVar8);
              goto LAB_80118834;
            }
          }
          else {
            cVar12 = '\0';
          }
          iVar9 = (*DAT_801188f0)(*DAT_801188ec,iVar8);
          puVar6 = PTR_DAT_801188fc;
          if (iVar9 != 0) {
            (*DAT_80118900)(6,0xfa,0x1829,0x6e5,0,PTR_DAT_801188fc,0);
          }
          (*DAT_80118900)(2,0xfa,0x182d,0x9d0,2,puVar6,uVar11,cVar12);
          goto LAB_80118834;
        }
        if ((((bVar10 == 3) && (bVar1 == 0x13)) &&
            ((*DAT_801188d0)(), *(char *)(iVar9 + 0xcf) != '\0')) &&
           ((*(byte *)(iVar9 + 0xb2) & 0xfb) == 10)) goto LAB_801186f2;
      }
    }
    else {
      if (bVar10 == 0x2e) goto LAB_80118758;
      if (bVar10 < 0x2f) {
        if ((bVar10 == 0x24) && (*(char *)(iVar9 + 0xb7) == '\x02')) {
          bVar10 = bVar1 >> 3 & 3;
          if ((((*(byte *)(iVar9 + 0xe6) & 4) == 0) && (bVar10 == 2)) ||
             (((*(byte *)(iVar9 + 0xe6) & 2) == 0 && (bVar10 == 1)))) {
            *(byte *)(iVar8 + 5) = bVar1 | 0x18;
          }
        }
      }
      else {
        if (bVar10 == 0x3c) {
          (*DAT_80118904)(iVar8,uVar11);
          (*DAT_801188f0)(*DAT_801188ec,iVar8);
          goto LAB_80118834;
        }
        if ((bVar10 == 0x3e) && (*(char *)(*(int *)(*(int *)(iVar9 + 0x5c) + 0xc) + 1) == '\x01')) {
          *(undefined4 *)(*(int *)(iVar9 + 0x5c) + 0x10) = DAT_801188d8;
        }
      }
    }
  }
  else if ((short)param_1[2] == 0x489) {
    iVar9 = *param_1;
    cVar12 = *(char *)(iVar9 + 5);
    uVar3 = *(ushort *)(iVar9 + 0x16);
    bVar1 = *(byte *)(iVar9 + 4) >> 1;
    (*DAT_80118908)((uint)uVar3);
    uVar7 = DAT_80118910;
    iVar9 = DAT_8011890c;
    if (bVar1 == 3) {
      if (cVar12 == '\x13') {
        iVar9 = (uint)uVar3 * 700 + DAT_801188cc;
        (*DAT_801188d0)(iVar9);
        if (*(char *)(iVar9 + 0xcf) != '\0') {
LAB_801186f2:
          (*DAT_801188d4)(1);
        }
      }
    }
    else if ((bVar1 == 0x3c) && (*(char *)(DAT_8011890c + 0x42) != '\0')) {
      *(undefined1 *)(DAT_8011890c + 0x42) = 0;
      *(undefined2 *)(iVar9 + 0x1c) = 0xffff;
      (*DAT_80118914)(0x27,uVar7);
    }
  }
  (*DAT_801188b8)(param_1);
  sVar2 = (short)param_1[2];
  if (((sVar2 == 0x259) && (*DAT_801188bc == '\x01')) && (*(int *)(DAT_801188c0 + 0x10) == 1)) {
    *(undefined4 *)(DAT_801188c0 + 4) = 3;
  }
  if ((*DAT_801188c4 != '\0') && ((sVar2 == 0x489 || (sVar2 == 0x480)))) {
    (*DAT_801188c8)(*(undefined2 *)(*param_1 + 0x16));
  }
LAB_80118834:
                    /* WARNING: Could not recover jumptable at 0x8011883a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
