// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_80118666、LAB_801186f2，根据条件分支处理，读写参数对象字段，使用常量 0x480、0x1829、0x6e5。
// 名称：FUN_8011864c
// 地址：0x8011864c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011864c(int *param_1)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  char cVar11;

  pcVar4 = pcRam801188e8;
  if ((short)param_1[2] == 0x480) {
    iVar7 = *param_1;
    uVar10 = (uint)*(ushort *)(iVar7 + 0x16);
    bVar1 = *(byte *)(iVar7 + 5);
    bVar9 = *(byte *)(iVar7 + 4) >> 1;
    iVar8 = uVar10 * 700 + iRam801188cc;
    if (bVar9 != 0x18) {
      if (bVar9 < 0x19) {
        if (bVar9 == 0x13) {
          (*pcRam801188d0)(iVar8);
          goto LAB_80118666;
        }
        if (bVar9 == 0x17) {
          *(char *)(iVar7 + 0x1a) = (char)param_1[1];
          (*pcVar4)(iVar7,0x17);
          pcVar4 = pcRam801188f0;
          puVar5 = puRam801188ec;
          if (uVar10 < 10) {
            cVar11 = *(char *)(iVar8 + 0xcf);
            if (cVar11 == '\x01') {
              (*pcRam801188f4)(uVar10,iVar7);
              (*pcRam801188f8)(iVar7,uVar10);
              (*pcVar4)(*puVar5,iVar7);
              return;
            }
          }
          else {
            cVar11 = '\0';
          }
          iVar8 = (*pcRam801188f0)(*puRam801188ec,iVar7);
          uVar6 = uRam801188fc;
          if (iVar8 != 0) {
            (*pcRam80118900)(6,0xfa,0x1829,0x6e5,0,uRam801188fc,0);
          }
          (*pcRam80118900)(2,0xfa,0x182d,0x9d0,2,uVar6,uVar10,cVar11);
          return;
        }
        if ((((bVar9 != 3) || (bVar1 != 0x13)) ||
            ((*pcRam801188d0)(), *(char *)(iVar8 + 0xcf) == '\0')) ||
           ((*(byte *)(iVar8 + 0xb2) & 0xfb) != 10)) goto LAB_80118666;
        goto LAB_801186f2;
      }
      if (bVar9 != 0x2e) {
        if (bVar9 < 0x2f) {
          if ((bVar9 == 0x24) && (*(char *)(iVar8 + 0xb7) == '\x02')) {
            bVar9 = bVar1 >> 3 & 3;
            if ((((*(byte *)(iVar8 + 0xe6) & 4) == 0) && (bVar9 == 2)) ||
               (((*(byte *)(iVar8 + 0xe6) & 2) == 0 && (bVar9 == 1)))) {
              *(byte *)(iVar7 + 5) = bVar1 | 0x18;
            }
          }
        }
        else {
          if (bVar9 == 0x3c) {
            (*pcRam80118904)(iVar7,uVar10);
            (*pcRam801188f0)(*puRam801188ec,iVar7);
            return;
          }
          if ((bVar9 == 0x3e) && (*(char *)(*(int *)(*(int *)(iVar8 + 0x5c) + 0xc) + 1) == '\x01'))
          {
            *(undefined4 *)(*(int *)(iVar8 + 0x5c) + 0x10) = uRam801188d8;
          }
        }
        goto LAB_80118666;
      }
    }
    if ((((*(char *)(iVar8 + 0xb2) == '\x0f') && (*(char *)(iVar8 + 0xd0) == '\x01')) &&
        (1 < *(byte *)(iRam801188c0 + (uint)*(byte *)(iRam801188dc + 2) + 0x187))) &&
       ((0x24 < *(ushort *)(iVar8 + 0x94) && (*(ushort *)(iVar8 + 0x98) < 8)))) {
      (*pcRam801188e0)(*(undefined1 *)(iVar8 + 0xd7),*(undefined1 *)(iVar8 + 0xcc));
      *puRam801188e4 = (ushort)(1 << (uVar10 & 0x1f)) | *puRam801188e4;
    }
  }
  else {
    if ((short)param_1[2] != 0x489) goto LAB_80118666;
    iVar8 = *param_1;
    cVar11 = *(char *)(iVar8 + 5);
    uVar3 = *(ushort *)(iVar8 + 0x16);
    bVar1 = *(byte *)(iVar8 + 4) >> 1;
    (*pcRam80118908)((uint)uVar3);
    uVar6 = uRam80118910;
    iVar8 = iRam8011890c;
    if (bVar1 != 3) {
      if ((bVar1 == 0x3c) && (*(char *)(iRam8011890c + 0x42) != '\0')) {
        *(undefined1 *)(iRam8011890c + 0x42) = 0;
        *(undefined2 *)(iVar8 + 0x1c) = 0xffff;
        (*pcRam80118914)(0x27,uVar6);
      }
      goto LAB_80118666;
    }
    if (cVar11 != '\x13') goto LAB_80118666;
    iVar8 = (uint)uVar3 * 700 + iRam801188cc;
    (*pcRam801188d0)(iVar8);
    if (*(char *)(iVar8 + 0xcf) == '\0') goto LAB_80118666;
LAB_801186f2:
    (*pcRam801188d4)(1);
  }
LAB_80118666:
  (*pcRam801188b8)(param_1);
  sVar2 = (short)param_1[2];
  if (((sVar2 == 0x259) && (*pcRam801188bc == '\x01')) && (*(int *)(iRam801188c0 + 0x10) == 1)) {
    *(undefined4 *)(iRam801188c0 + 4) = 3;
  }
  if ((*pcRam801188c4 != '\0') && ((sVar2 == 0x489 || (sVar2 == 0x480)))) {
    (*pcRam801188c8)(*(undefined2 *)(*param_1 + 0x16));
  }
  return;
}
