// 功能：以调度对象 +0x44 的基准和 +0x48 半字计算下一 28 位时点，置 +0x14 为 0x8000，遍历候选时间窗重排。
// 名称：FUN_001038c4
// 地址：0x1038c4
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001038c4(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  char cVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  int iVar16;
  byte bVar17;

  iVar3 = DAT_0010c3d4;
  *(undefined2 *)(DAT_0010c3d4 + 0x14) = 0x8000;
  *(uint *)(iVar3 + 0xc) = (uint)*(ushort *)(iVar3 + 0x48) * 2 + *(int *)(iVar3 + 0x44) & 0xfffffff;
  iVar8 = func_0x000ab570();
  iVar5 = _DAT_0016271c;
  iVar4 = _DAT_00162718;
  iVar9 = _DAT_00162714;
  iVar10 = _DAT_0016270c;
  iVar16 = 0;
  bVar7 = 0;
  bVar17 = 0;
  bVar2 = false;
  bVar1 = false;
  do {
    iVar13 = *(int *)(iVar16 * 4 + 0x16272c);
    if ((iVar13 != 0) && (*(char *)(iVar13 + 0xa1) == '\0')) {
      if (*(char *)(iVar13 + 0x9f) == '\x01') {
        bVar2 = true;
      }
      bVar17 = bVar17 + 1;
      cVar12 = *(char *)(iVar13 + 0xaf);
      cVar6 = func_0x00084a54(iVar13 + 0x48);
      bVar7 = bVar7 + cVar12 + cVar6;
      bVar1 = true;
    }
    iVar16 = iVar16 + 1;
  } while (iVar16 != 7);
  DAT_0010c39d = 0;
  if (DAT_0010c3ad <= bVar7) {
    cVar12 = '\0';
    if (3 < bVar7) {
      cVar12 = bVar7 - 3;
    }
    DAT_0010c39d = cVar12 + (bVar7 - DAT_0010c3ad);
  }
  pcVar14 = &DAT_0016a664;
  cVar12 = '\0';
  do {
    if (*pcVar14 == '\t') {
      if (bVar17 == 0) {
        cVar12 = cVar12 + '\x01';
      }
      else {
        bVar17 = bVar17 + 1;
      }
    }
    pcVar14 = pcVar14 + 0x40;
  } while (pcVar14 != (char *)0x16a7a4);
  iVar16 = func_0x000b4830();
  if (DAT_0010c3a0 == '\0') {
    iVar13 = FUN_001015a0();
    if ((iVar13 == 0) && (DAT_0010c39e == '\0')) {
      *(undefined4 *)(iVar3 + 0x40) = 0x9c4;
      *(undefined4 *)(iVar3 + 0x34) = 2;
      if (iVar16 == 0) {
        *(undefined4 *)(iVar3 + 0x28) = 0x28;
        goto LAB_00103c98;
      }
      *(undefined4 *)(iVar3 + 0x28) = 0xc0;
LAB_00103aec:
      iVar10 = func_0x000907fc();
      if (iVar10 != 0) {
LAB_001039dc:
        *(undefined4 *)(iVar3 + 0x40) = 0x9c4;
        *(undefined4 *)(iVar3 + 0x34) = 2;
        *(undefined4 *)(iVar3 + 0x28) = 16000;
        goto LAB_001039ea;
      }
      *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 0x40);
      goto LAB_001039f6;
    }
    if (iVar16 != 0) {
      *(undefined4 *)(iVar3 + 0x40) = 0x15f9;
      *(undefined4 *)(iVar3 + 0x34) = 4;
      *(undefined4 *)(iVar3 + 0x28) = 0xc;
      goto LAB_00103aec;
    }
    if (iVar10 == 0 && iVar4 == 0) {
      if (bVar17 < 2) {
        uVar15 = (uint)DAT_0010c39d * 6 & 0xff;
        if (bVar2) {
          if (uVar15 * 0x4e2 < 0xc351) {
            *(uint *)(iVar3 + 0x40) = uVar15 * -0x4e2 + 50000;
            *(uint *)(iVar3 + 0x34) = 0x28 - uVar15;
          }
          else {
            *(undefined4 *)(iVar3 + 0x40) = 33000;
            *(undefined4 *)(iVar3 + 0x34) = 0x1a;
          }
          *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar3 + 0x2c);
LAB_00103b80:
          if (*(uint *)(iVar3 + 0x40) < 33000) {
            *(undefined4 *)(iVar3 + 0x40) = 33000;
            *(undefined4 *)(iVar3 + 0x34) = 0x1a;
          }
        }
        else {
          if (cVar12 == '\0') {
            if (uVar15 * 0x4e2 < 0x11171) {
              *(uint *)(iVar3 + 0x40) = uVar15 * -0x4e2 + 70000;
              *(uint *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x38) - uVar15;
            }
            else {
              *(undefined4 *)(iVar3 + 0x40) = 33000;
              *(undefined4 *)(iVar3 + 0x34) = 0x1a;
            }
            *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar3 + 0x2c);
            goto LAB_00103b80;
          }
          *(undefined4 *)(iVar3 + 0x40) = 52000;
          *(undefined4 *)(iVar3 + 0x34) = 0x10;
          *(undefined4 *)(iVar3 + 0x28) = 0x10;
        }
        if (bVar17 != 0) {
          if (iVar5 == 0) {
            if (iVar9 != 0) {
LAB_00103ce4:
              iVar10 = *(int *)(iVar9 + 4);
LAB_00103ce8:
              if (iVar10 != 0xfffffff) goto LAB_00103cee;
            }
          }
          else {
            iVar10 = *(int *)(iVar5 + 4);
            if (iVar9 == 0) goto LAB_00103ce8;
            if (iVar10 == 0xfffffff) goto LAB_00103ce4;
            iVar9 = *(int *)(iVar9 + 4);
            if ((0x8000000 < (iVar9 - iVar10 & 0xfffffffU)) && ((iVar10 - iVar9 & 0xfffffffU) != 0))
            {
              iVar10 = iVar9;
              goto LAB_00103ce8;
            }
LAB_00103cee:
            if ((((*(int *)(iVar3 + 0x28) - *(int *)(iVar3 + 0x34)) * 2 + iVar8 & 0xfffffffU) -
                 iVar10 & 0xfffffff) <= (uint)((*(int *)(iVar3 + 0x34) + 0x28) * 2)) {
              *(undefined4 *)(iVar3 + 0x40) = 33000;
            }
          }
        }
      }
      else {
        *(undefined4 *)(iVar3 + 0x40) = 36000;
        *(undefined4 *)(iVar3 + 0x34) = 0x1a;
        *(undefined4 *)(iVar3 + 0x28) = 0x32;
      }
    }
    else {
      *(undefined4 *)(iVar3 + 0x40) = 33000;
      *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(iVar3 + 0x3c);
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar3 + 0x30);
      if (bVar2) {
        *(undefined4 *)(iVar3 + 0x40) = 0x82dc;
        *(undefined4 *)(iVar3 + 0x34) = 0x1a;
        *(undefined4 *)(iVar3 + 0x28) = 0x60;
      }
      if ((bVar1) && (iVar4 != 0)) {
        *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + 0x30;
      }
    }
LAB_00103c98:
    iVar10 = func_0x000907fc();
    if (iVar10 != 0) goto LAB_001039dc;
    uVar11 = *(undefined4 *)(iVar3 + 0x40);
    *(undefined4 *)(iVar3 + 0x10) = uVar11;
  }
  else {
    if (DAT_0010c39f < 2) {
      *(undefined4 *)(iVar3 + 0x40) = 160000;
      *(undefined4 *)(iVar3 + 0x34) = 0x80;
      *(undefined4 *)(iVar3 + 0x28) = 0x80;
      DAT_0010c39f = 1;
      *(undefined1 *)(iVar3 + 0x16) = 0x16;
      *(undefined4 *)(iVar3 + 0x10) = 160000;
      *(uint *)(iVar3 + 4) = iVar8 + 0x2cU & 0xfffffff;
      goto LAB_00103a36;
    }
    if (DAT_0010c39f == 2) {
      *(undefined4 *)(iVar3 + 0x40) = 70000;
      *(undefined4 *)(iVar3 + 0x34) = 2;
      *(undefined4 *)(iVar3 + 0x28) = 0x50;
      DAT_0010c3a0 = '\0';
    }
    iVar10 = func_0x000907fc();
    if (iVar10 != 0) goto LAB_001039dc;
LAB_001039ea:
    uVar11 = *(undefined4 *)(iVar3 + 0x40);
    *(undefined4 *)(iVar3 + 0x10) = uVar11;
    if (iVar16 != 0) {
LAB_001039f6:
      iVar10 = FUN_001038b0();
      *(uint *)(iVar3 + 4) = *(int *)(iVar3 + 0x28) + -4 + iVar10 & 0xfffffff;
      iVar10 = 0x18;
      do {
        iVar9 = *(int *)(iVar3 + 4);
        FUN_00101410(iVar3,*(undefined4 *)(iVar3 + 0x10),0);
        if (*(int *)(iVar3 + 4) == iVar9) break;
        *(uint *)(iVar3 + 4) = iVar10 + iVar9 & 0xfffffff;
        iVar10 = iVar10 + 0x18;
      } while (iVar10 != 0x90);
      func_0x000841b0("w:%x,%x\n",iVar9,*(undefined4 *)(iVar3 + 4));
      goto LAB_00103a36;
    }
  }
  *(uint *)(iVar3 + 4) = (*(int *)(iVar3 + 0x28) - *(int *)(iVar3 + 0x34)) * 2 + iVar8 & 0xfffffff;
  FUN_00101410(iVar3,uVar11,0);
LAB_00103a36:
  iVar10 = 0x4e2;
  do {
    iVar9 = func_0x000d6280(iVar3);
    if (iVar9 == 0) {
      *(undefined1 *)(iVar3 + 0x4a) = 0;
      if (*(byte *)(iVar3 + 0x16) < 0x11) {
        *(undefined1 *)(iVar3 + 0x16) = 0x11;
        return;
      }
      return;
    }
    iVar9 = func_0x000d8254(*(undefined4 *)(iVar3 + 0x10),iVar10);
    *(uint *)(iVar3 + 4) = iVar9 + *(int *)(iVar3 + 4) & 0xfffffff;
    *(uint *)(iVar3 + 0xc) = (uint)*(ushort *)(iVar3 + 0x48) * 2 + *(int *)(iVar3 + 0xc) & 0xfffffff
    ;
    *(char *)(iVar3 + 0x16) = *(char *)(iVar3 + 0x16) + DAT_000d8e97;
    iVar10 = iVar10 + 0x4e2;
  } while (iVar10 != 0x186a);
  return;
}
