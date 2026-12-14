// 功能：为当前调度对象设置 0xa000 标志，用 +0x44 的基准和 +0x4c 半字计算下一 28 位时点，搜索可用调度窗。
// 名称：FUN_001044a4
// 地址：0x1044a4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001044a4(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  char cVar11;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  byte bVar18;
  int local_30;
  uint local_2c [2];

  iVar2 = DAT_0010e5b0;
  *(undefined2 *)(DAT_0010e5b0 + 0x14) = 0xa000;
  *(uint *)(iVar2 + 0xc) = (uint)*(ushort *)(iVar2 + 0x4c) * 2 + *(int *)(iVar2 + 0x44) & 0xfffffff;
  iVar7 = func_0x000ab848();
  iVar4 = _DAT_00162728;
  iVar3 = _DAT_00162724;
  iVar16 = _DAT_00162720;
  iVar9 = _DAT_00162718;
  iVar15 = 0;
  bVar6 = 0;
  bVar18 = 0;
  bVar1 = false;
  bVar17 = false;
  do {
    iVar12 = *(int *)(iVar15 * 4 + 0x162738);
    if ((iVar12 != 0) && (*(char *)(iVar12 + 0xa1) == '\0')) {
      if (*(char *)(iVar12 + 0x9f) == '\x01') {
        bVar1 = true;
      }
      bVar18 = bVar18 + 1;
      cVar11 = *(char *)(iVar12 + 0xaf);
      cVar5 = func_0x00084a94(iVar12 + 0x48);
      bVar6 = bVar6 + cVar11 + cVar5;
      bVar17 = true;
    }
    iVar15 = iVar15 + 1;
  } while (iVar15 != 7);
  DAT_0010e569 = 0;
  DAT_0010e589 = (bVar18 < 2) + 2;
  if (DAT_0010e589 <= bVar6) {
    cVar11 = '\0';
    if (3 < bVar6) {
      cVar11 = bVar6 - 3;
    }
    DAT_0010e569 = cVar11 + (bVar6 - DAT_0010e589);
  }
  *(undefined1 *)(iVar2 + 0x50) = 0;
  pcVar13 = &DAT_0016a670;
  cVar11 = '\0';
  do {
    if (*pcVar13 == '\t') {
      if (bVar18 != 0) {
        bVar18 = bVar18 + 1;
      }
      cVar11 = cVar11 + '\x01';
    }
    pcVar13 = pcVar13 + 0x40;
  } while (pcVar13 != (char *)0x16a7b0);
  iVar12 = func_0x000b4b18();
  iVar15 = iVar12;
  if (DAT_0010e56c == '\0') {
    iVar8 = FUN_001016d8();
    if ((iVar8 == 0) && (DAT_0010e56a == '\0')) {
      *(undefined4 *)(iVar2 + 0x40) = 0x4e2;
      *(undefined4 *)(iVar2 + 0x34) = 2;
      if (iVar12 == 0) {
        *(undefined4 *)(iVar2 + 0x28) = 0x30;
        iVar15 = 1;
        goto LAB_001048fc;
      }
      *(undefined4 *)(iVar2 + 0x28) = 0xc0;
    }
    else {
      if (iVar12 == 0) {
        if (iVar9 == 0 && iVar3 == 0) {
          uVar14 = (uint)DAT_0010e569 * 6 & 0xff;
          iVar15 = 0;
          if (bVar18 < 2) {
            if (bVar1) {
              if (uVar14 * 0x4e2 < 0xc351) {
                *(uint *)(iVar2 + 0x40) = uVar14 * -0x4e2 + 50000;
                *(uint *)(iVar2 + 0x34) = 0x28 - uVar14;
              }
              else {
                *(undefined4 *)(iVar2 + 0x40) = 33000;
                *(undefined4 *)(iVar2 + 0x34) = 0x1a;
              }
              *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar2 + 0x2c);
              if ((*(uint *)(iVar2 + 0x40) < 33000) && (cVar11 == '\0')) {
LAB_001048d6:
                *(undefined4 *)(iVar2 + 0x40) = 33000;
                *(undefined4 *)(iVar2 + 0x34) = 0x1a;
              }
            }
            else if (cVar11 == '\0') {
              if (uVar14 * 0x4e2 < 0x11171) {
                *(uint *)(iVar2 + 0x40) = uVar14 * -0x4e2 + 70000;
                *(uint *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x38) - uVar14;
              }
              else {
                *(undefined4 *)(iVar2 + 0x40) = 33000;
                *(undefined4 *)(iVar2 + 0x34) = 0x1a;
              }
              *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar2 + 0x2c);
              if (*(uint *)(iVar2 + 0x40) < 33000) goto LAB_001048d6;
              iVar15 = 0;
            }
            else {
              *(undefined4 *)(iVar2 + 0x40) = 0x2bf2;
              *(undefined4 *)(iVar2 + 0x34) = 0x10;
              *(undefined4 *)(iVar2 + 0x28) = 0x10;
              if (cVar11 == '\x01') {
                *(undefined1 *)(iVar2 + 0x50) = 1;
              }
              iVar15 = 1;
            }
            if (bVar18 != 0) {
              if (iVar4 == 0) {
                if (iVar16 != 0) {
LAB_001049d8:
                  iVar9 = *(int *)(iVar16 + 4);
                  goto LAB_001049dc;
                }
              }
              else {
                iVar9 = *(int *)(iVar4 + 4);
                if (iVar16 == 0) {
LAB_001049dc:
                  if (iVar9 == 0xfffffff) goto LAB_001048fc;
                }
                else {
                  if (iVar9 == 0xfffffff) goto LAB_001049d8;
                  iVar16 = *(int *)(iVar16 + 4);
                  if ((0x8000000 < (iVar16 - iVar9 & 0xfffffffU)) &&
                     ((iVar9 - iVar16 & 0xfffffffU) != 0)) {
                    iVar9 = iVar16;
                    goto LAB_001049dc;
                  }
                }
                if ((((*(int *)(iVar2 + 0x28) - *(int *)(iVar2 + 0x34)) * 2 + iVar7 & 0xfffffffU) -
                     iVar9 & 0xfffffff) <= (uint)((*(int *)(iVar2 + 0x34) + 0x28) * 2)) {
                  *(undefined4 *)(iVar2 + 0x40) = 33000;
                }
              }
            }
          }
          else {
            *(undefined4 *)(iVar2 + 0x40) = 33000;
            *(undefined4 *)(iVar2 + 0x34) = 0x1a;
            *(undefined4 *)(iVar2 + 0x28) = 0x46;
            if (uVar14 != 0) {
              *(undefined4 *)(iVar2 + 0x40) = 0x54f6;
              *(undefined4 *)(iVar2 + 0x34) = 0x14;
            }
            if (cVar11 != '\0') {
              *(undefined4 *)(iVar2 + 0x40) = 0x2bf2;
              *(undefined4 *)(iVar2 + 0x34) = 0x10;
            }
            *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar2 + 0x34);
          }
        }
        else {
          *(undefined4 *)(iVar2 + 0x40) = 33000;
          *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar2 + 0x3c);
          *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar2 + 0x30);
          if (bVar1) {
            *(undefined4 *)(iVar2 + 0x40) = 0x82dc;
            *(undefined4 *)(iVar2 + 0x34) = 0x1a;
            *(undefined4 *)(iVar2 + 0x28) = 0x60;
          }
          if (bVar17) {
            if (iVar3 != 0) {
              *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + 0x30;
            }
          }
          else {
            iVar15 = 0;
          }
        }
LAB_001048fc:
        iVar9 = func_0x00090840();
        if (iVar9 == 0) {
          uVar10 = *(undefined4 *)(iVar2 + 0x40);
          *(undefined4 *)(iVar2 + 0x10) = uVar10;
          goto LAB_001045f2;
        }
        goto LAB_001045d8;
      }
      *(undefined4 *)(iVar2 + 0x40) = 0x15f9;
      *(undefined4 *)(iVar2 + 0x34) = 4;
      *(undefined4 *)(iVar2 + 0x28) = 0xc;
      iVar15 = 0;
    }
    iVar9 = func_0x00090840();
    if (iVar9 == 0) {
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0x40);
    }
    else {
LAB_001045d8:
      *(undefined4 *)(iVar2 + 0x40) = 0x9c4;
      *(undefined4 *)(iVar2 + 0x34) = 2;
      *(undefined4 *)(iVar2 + 0x28) = 16000;
      uVar10 = 0x9c4;
      *(undefined4 *)(iVar2 + 0x10) = 0x9c4;
      if (iVar12 == 0) {
LAB_001045f2:
        *(uint *)(iVar2 + 4) =
             (*(int *)(iVar2 + 0x28) - *(int *)(iVar2 + 0x34)) * 2 + iVar7 & 0xfffffff;
        if (cVar11 == '\x01') {
          local_30 = 0;
          local_2c[0] = 0;
          FUN_0010140c(iVar2 + 4,local_2c,&local_30,iVar2);
          if (local_2c[0] != 0) {
            uVar14 = *(uint *)(iVar2 + 0x10);
            if (local_2c[0] < *(uint *)(iVar2 + 0x10)) {
              uVar14 = local_2c[0];
            }
            *(uint *)(iVar2 + 0x10) = uVar14;
          }
          if (bVar18 != 0) {
            *(uint *)(iVar2 + 4) = local_30 * 2 + *(int *)(iVar2 + 4) & 0xfffffff;
          }
          if (*(int *)(iVar2 + 0x34) == 2) {
            *(uint *)(iVar2 + 4) = local_30 * 6 + *(int *)(iVar2 + 4) & 0xfffffff;
          }
          if (iVar15 == 0) {
            *(int *)(iVar2 + 0x10) = local_30 * 0x3a9;
            *(int *)(iVar2 + 0x40) = local_30 * 0x3a9;
          }
          cVar11 = '\x03';
          do {
            iVar9 = *(int *)(iVar2 + 4);
            FUN_00101548(iVar2,*(undefined4 *)(iVar2 + 0x10),0);
            if (*(int *)(iVar2 + 4) == iVar9) break;
            *(uint *)(iVar2 + 4) = iVar9 + local_30 & 0xfffffff;
            cVar11 = cVar11 + -1;
          } while (cVar11 != '\0');
        }
        else {
          FUN_00101548(iVar2,uVar10,0);
        }
        goto LAB_0010463a;
      }
    }
    iVar9 = FUN_00104444(iVar2);
    if (iVar15 == 0) goto LAB_00104a1c;
    *(uint *)(iVar2 + 4) = iVar9 + 0xc0U & 0xfffffff;
  }
  else {
    if (DAT_0010e56b < 2) {
      *(undefined4 *)(iVar2 + 0x40) = 160000;
      *(undefined4 *)(iVar2 + 0x34) = 0x80;
      *(undefined4 *)(iVar2 + 0x28) = 0x80;
      DAT_0010e56b = 1;
      *(undefined1 *)(iVar2 + 0x16) = 0x16;
      *(undefined4 *)(iVar2 + 0x10) = 160000;
      *(uint *)(iVar2 + 4) = iVar7 + 0x2cU & 0xfffffff;
      iVar15 = 0;
      goto LAB_0010463a;
    }
    if (DAT_0010e56b == 2) {
      *(undefined4 *)(iVar2 + 0x40) = 70000;
      *(undefined4 *)(iVar2 + 0x34) = 2;
      *(undefined4 *)(iVar2 + 0x28) = 0x50;
      DAT_0010e56b = 3;
      DAT_0010e56c = '\0';
    }
    iVar9 = func_0x00090840();
    if (iVar9 != 0) {
      iVar15 = 0;
      goto LAB_001045d8;
    }
    uVar10 = *(undefined4 *)(iVar2 + 0x40);
    *(undefined4 *)(iVar2 + 0x10) = uVar10;
    if (iVar12 == 0) goto LAB_001045f2;
    iVar9 = FUN_00104444(iVar2);
    iVar15 = 0;
LAB_00104a1c:
    *(int *)(iVar2 + 4) = iVar9;
  }
  iVar9 = 0x18;
  do {
    iVar16 = *(int *)(iVar2 + 4);
    FUN_00101548(iVar2,*(undefined4 *)(iVar2 + 0x10),0);
    if (*(int *)(iVar2 + 4) == iVar16) break;
    *(uint *)(iVar2 + 4) = iVar9 + iVar16 & 0xfffffff;
    iVar9 = iVar9 + 0x18;
  } while (iVar9 != 0x90);
LAB_0010463a:
  iVar9 = 0x4e2;
  while (iVar16 = func_0x000d6568(iVar2), iVar16 != 0) {
    iVar16 = func_0x000d853c(*(undefined4 *)(iVar2 + 0x10),iVar9);
    *(uint *)(iVar2 + 4) = iVar16 + *(int *)(iVar2 + 4) & 0xfffffff;
    *(uint *)(iVar2 + 0xc) = (uint)*(ushort *)(iVar2 + 0x4c) * 2 + *(int *)(iVar2 + 0xc) & 0xfffffff
    ;
    *(char *)(iVar2 + 0x16) = *(char *)(iVar2 + 0x16) + DAT_000d917f;
    iVar9 = iVar9 + 0x4e2;
    if (iVar9 == 0x186a) {
      return;
    }
  }
  *(undefined1 *)(iVar2 + 0x4e) = 0;
  if (0x10 < *(byte *)(iVar2 + 0x16)) {
    return;
  }
  if (iVar12 != 0) {
    return;
  }
  if (iVar15 == 0) {
    *(undefined1 *)(iVar2 + 0x16) = 0x11;
    return;
  }
  return;
}
