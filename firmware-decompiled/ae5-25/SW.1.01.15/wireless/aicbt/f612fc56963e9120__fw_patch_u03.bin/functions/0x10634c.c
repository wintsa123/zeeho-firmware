// 功能：实现 entry_0010634c：处理相关业务逻辑；调用 FUN_00106090、FUN_001030e0、FUN_00102104、FUN_001016d8、FUN_00103688，操作全局量 DAT_0010df08、LAB_00105ff4_1，根据条件分支处理，包含循环遍历。
// 名称：entry_0010634c
// 地址：0x10634c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0010634c(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  char cVar13;
  undefined4 uVar14;
  uint local_30;
  int local_2c [2];

  iVar11 = *(int *)(param_1 * 4 + 0x162738);
  *(undefined1 *)(iVar11 + 0xb0) = 0x15;
  *(undefined2 *)(iVar11 + 0x86) = 8000;
  if (DAT_0010df08 == 2) {
    *(undefined1 **)(iVar11 + 0x1c) = &LAB_00105ff4_1;
    if ((*(char *)(iVar11 + 0xaf) == '\0') && (DAT_0010e590 == '\x01')) {
      FUN_00106090();
      DAT_0010e590 = '\0';
    }
    FUN_001030e0(2,1);
  }
  if (((DAT_0010df08 < 2) &&
      (*(undefined1 **)(iVar11 + 0x1c) = &LAB_00105ff4_1, DAT_0010e450 != '\0')) &&
     (DAT_0010e5b0 != 0)) {
    FUN_00102104();
  }
  DAT_0010e450 = 0;
  if (*(char *)(iVar11 + 0xa1) == '\x04') {
    uVar7 = (**(int **)(iVar11 + 0xe8) - *(int *)(iVar11 + 0x78)) - 0x14;
LAB_001063fa:
    uVar7 = uVar7 & 0xfffffff;
    *(ushort *)(iVar11 + 0x14) = DAT_000d917d & 0xf | (*(byte *)(iVar11 + 0xa6) & 7) << 0xb | 0x8040
    ;
    *(uint *)(iVar11 + 0xc) = uVar7;
  }
  else {
    if (*(ushort *)(iVar11 + 0x86) != 0) {
      uVar7 = (uint)*(ushort *)(iVar11 + 0x86) * 2 + *(int *)(iVar11 + 0x70);
      goto LAB_001063fa;
    }
    *(ushort *)(iVar11 + 0x14) = DAT_000d917d & 0xf | (*(byte *)(iVar11 + 0xa6) & 7) << 0xb | 0x4040
    ;
    uVar7 = 0xffffffff;
  }
  iVar2 = FUN_001016d8();
  iVar3 = FUN_00103688();
  iVar4 = func_0x000b4b18();
  if (*(char *)(iVar11 + 0xa1) == '\x04') {
    bVar12 = 0;
LAB_0010643a:
    DAT_0010e584 = *(undefined4 *)(iVar11 + 0x78);
    if (*(char *)(iVar11 + 0x9f) == '\0') {
      if (((*(char *)(iVar11 + 0xa7) == '\0') && (*(char *)(iVar11 + 0xa8) == '\0')) &&
         (*(char *)(iVar11 + 0xb3) == '\0')) {
        *(undefined4 *)(iVar11 + 0x10) = 0x1298;
        *(uint *)(iVar11 + 4) =
             ((-(uint)(iVar4 == 0) & 0xffffffb4) + 0x60) * 2 + *(int *)(iVar11 + 4) & 0xffffffc;
        *(undefined1 *)(iVar11 + 0xb0) = 9;
        iVar3 = func_0x000d6568(iVar11);
        if (iVar3 != 0) goto LAB_00106894;
        *(undefined1 *)(iVar11 + 0xa0) = 0;
        if (iVar4 != 0) goto LAB_0010675c;
        goto LAB_001067d2;
      }
      *(uint *)(iVar11 + 0x10) = (uint)_DAT_0016ab62;
    }
    else {
      uVar6 = (uint)_DAT_0016ab62;
      *(uint *)(iVar11 + 0x10) = uVar6;
      if (*(char *)(iVar11 + 0x9f) == '\x01') {
        uVar9 = ((int)((uint)*(byte *)(iVar11 + 0xa8) + (uint)*(byte *)(iVar11 + 0xa7)) >> 4) *
                0x4e2;
        if (uVar9 < uVar6) {
          uVar9 = uVar6;
        }
        *(uint *)(iVar11 + 0x10) = uVar9;
      }
    }
    if (*(char *)(iVar11 + 0xa1) == '\x04') {
      if (iVar4 != 0) goto LAB_0010677c;
    }
    else {
      if (iVar4 != 0) {
LAB_0010677c:
        *(undefined4 *)(iVar11 + 0x10) = 5000;
        uVar14 = FUN_00104444(iVar11);
        *(undefined4 *)(iVar11 + 4) = uVar14;
        iVar2 = 0x18;
        do {
          iVar3 = *(int *)(iVar11 + 4);
          FUN_00101548(iVar11,*(undefined4 *)(iVar11 + 0x10),0);
          if (*(int *)(iVar11 + 4) == iVar3) break;
          *(uint *)(iVar11 + 4) = iVar2 + iVar3 & 0xfffffff;
          iVar2 = iVar2 + 0x18;
        } while (iVar2 != 0x60);
        iVar2 = func_0x000d6568(iVar11);
        if (iVar2 != 0) goto LAB_00106894;
        *(undefined1 *)(iVar11 + 0xa0) = 0;
        goto LAB_0010675c;
      }
      *(undefined4 *)(iVar11 + 0x10) = 0x1c5c;
      if ((*(byte *)(iVar11 + 0xa7) != 0) || (*(char *)(iVar11 + 0xa8) != '\0')) {
        uVar6 = ((uint)*(byte *)(iVar11 + 0xa8) + (uint)*(byte *)(iVar11 + 0xa7)) * 0x1c5c + 0x1c5c;
        *(uint *)(iVar11 + 0x10) = uVar6;
        uVar9 = -(uint)(_DAT_00162c20 == 0) & 0x1298;
        uVar10 = uVar9 + 0x427c;
        if (_DAT_00162bb4 != 0) {
          uVar10 = uVar9 + 0x36c4;
        }
        if (uVar10 < uVar6) {
          uVar6 = uVar10;
        }
        *(uint *)(iVar11 + 0x10) = uVar6;
        uVar14 = *(undefined4 *)(iVar11 + 4);
        iVar3 = FUN_00101548(iVar11,uVar6,0x28);
        if (iVar3 == 1) {
          *(undefined4 *)(iVar11 + 4) = uVar14;
        }
        if (*(char *)(iVar11 + 0x9f) == '\0') {
          *(uint *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 3U & 0xfffffffc;
        }
      }
    }
    iVar3 = func_0x000d6568(iVar11);
    if (iVar3 != 0) {
LAB_00106894:
      if (*(char *)(iVar11 + 0xa1) == '\x04') {
        (*(code *)&SUB_000b4cb8)(param_1,uVar7 + 0x14 & 0xfffffff);
        return;
      }
      (*(code *)&SUB_000b0f94)(param_1,8);
      return;
    }
    *(undefined1 *)(iVar11 + 0xa0) = 0;
  }
  else {
    bVar12 = 0;
    if (iVar4 != 0) goto LAB_0010643a;
    iVar5 = func_0x000ab848();
    *(int *)(iVar11 + 4) = iVar5;
    if (iVar3 == 0) {
      if (iVar2 == 0) {
        bVar12 = 0;
        if (DAT_0010df08 < 2) {
          if (_DAT_00162bb4 != 0) {
            *(undefined4 *)(iVar11 + 0x10) = 0x57e4;
            iVar3 = 0;
            goto LAB_001064b4;
          }
          bVar12 = 0;
        }
        goto LAB_0010643a;
      }
      bVar12 = 0;
      iVar3 = 0;
      do {
        iVar8 = iVar3;
        iVar3 = *(int *)(iVar8 * 4 + 0x162738);
        if ((iVar3 != 0) && (*(char *)(iVar3 + 0xa1) == '\0')) {
          bVar12 = bVar12 + 1;
        }
        iVar3 = iVar8 + 1;
      } while (iVar8 + 1 != 7);
      if (bVar12 < 2) {
        if (*(char *)(iVar11 + 0x9f) == '\0') {
          *(undefined1 *)(iVar11 + 0xa7) = 0;
          uVar9 = (-(uint)(*(char *)(iVar11 + 0xa8) == '\0') & 8) + 0x68;
          uVar6 = iVar5 - DAT_0010e4e4 & 0xfffffff;
          if (0x8000000 < uVar6) {
            uVar6 = -(DAT_0010e4e4 - iVar5 & 0xfffffffU);
          }
          iVar3 = 0;
          if (uVar6 <= uVar9) {
            iVar3 = uVar9 - uVar6;
          }
          *(undefined4 *)(iVar11 + 0x10) = 0x57e4;
        }
        else if (*(char *)(iVar11 + 0x9f) == '\x01') {
          uVar9 = (-(uint)(*(char *)(iVar11 + 0xa8) == '\0') & 0xc) + 0x44;
          uVar6 = iVar5 - *(int *)(iVar11 + 0x6c) & 0xfffffff;
          if (0x8000000 < uVar6) {
            uVar6 = -(*(int *)(iVar11 + 0x6c) - iVar5 & 0xfffffffU);
          }
          iVar3 = 0;
          if (uVar6 <= uVar9) {
            iVar3 = uVar9 - uVar6;
          }
          *(undefined4 *)(iVar11 + 0x10) = 0x57e4;
        }
        else {
          iVar3 = 0;
        }
      }
      else {
        *(undefined1 *)(iVar11 + iVar8 + 0xa1) = 0;
        *(undefined4 *)(iVar11 + 0x10) = 0x57e4;
        iVar3 = 0x28;
      }
    }
    else {
      *(undefined4 *)(iVar11 + 0x10) = 0x57e4;
      *(undefined1 *)(iVar11 + 0x16) = 0x11;
      if (*(char *)(iVar11 + 0x9f) == '\x01') {
        iVar3 = 0x38;
      }
      else {
        bVar12 = 0;
        iVar3 = 0x48;
      }
    }
LAB_001064b4:
    bVar1 = *(byte *)(iVar11 + 0xaf);
    iVar5 = func_0x00084a94(iVar11 + 0x48);
    if (_DAT_00162bb4 == 0) {
      if (*(char *)(iVar11 + 0x9f) == '\0') {
        *(undefined4 *)(iVar11 + 0x10) = 0x1c5c;
      }
      uVar6 = iVar5 + (uint)bVar1 & 0xff;
      if (*(byte *)(iVar11 + 0xa7) != 0 || uVar6 != 0) {
        *(uint *)(iVar11 + 0x10) =
             (*(byte *)(iVar11 + 0xa7) + uVar6) * 0x1c5c + *(int *)(iVar11 + 0x10);
      }
      uVar6 = *(uint *)(iVar11 + 0x10);
      if (0x7170 < uVar6) {
        uVar6 = 0x7170;
      }
      *(uint *)(iVar11 + 0x10) = uVar6;
    }
    else {
      local_30 = 0;
      local_2c[0] = 0;
      FUN_0010140c(iVar11 + 4,&local_30,local_2c,iVar11);
      if (local_30 == 0) {
        if (iVar2 == 0) goto LAB_0010643a;
      }
      else {
        uVar6 = *(uint *)(iVar11 + 0x10);
        if (local_30 < *(uint *)(iVar11 + 0x10)) {
          uVar6 = local_30;
        }
        *(uint *)(iVar11 + 0x10) = uVar6;
        cVar13 = '\x03';
        do {
          iVar4 = *(int *)(iVar11 + 4);
          FUN_00101548(iVar11,*(undefined4 *)(iVar11 + 0x10),iVar3);
          if (*(int *)(iVar11 + 4) == iVar4) break;
          *(uint *)(iVar11 + 4) = local_2c[0] + iVar4 & 0xfffffff;
          cVar13 = cVar13 + -1;
        } while (cVar13 != '\0');
      }
      if (*(char *)(iVar11 + 0x9f) == '\0') {
        *(uint *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 3U & 0xfffffffc;
        *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + -0x756;
      }
    }
    FUN_00101548(iVar11,*(undefined4 *)(iVar11 + 0x10),iVar3);
    if (*(char *)(iVar11 + 0x9f) == '\0') {
      *(uint *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 3U & 0xfffffffc;
    }
    *(undefined1 *)(iVar11 + 0xa7) = 1;
    DAT_0010e584 = *(undefined4 *)(iVar11 + 0x78);
    iVar3 = func_0x000d6568(iVar11);
    if (iVar3 != 0) goto LAB_00106894;
    *(undefined1 *)(iVar11 + 0xa0) = 0;
  }
LAB_001067d2:
  if (*(byte *)(iVar11 + 0x16) < 0x11) {
    *(undefined1 *)(iVar11 + 0x16) = 0x11;
  }
  if ((((iVar2 != 0) && (bVar12 == 1)) && (_DAT_00162bb4 == 0)) &&
     (*(undefined4 *)(iVar11 + 0x10) = 0x57e4, *(char *)(iVar11 + 0x9f) == '\x01')) {
    *(undefined4 *)(iVar11 + 0x10) = 50000;
  }
LAB_0010675c:
  DAT_0010e4ec = func_0x000ab848();
  return;
}
