// 功能：实现 entry_00105508：处理相关业务逻辑；调用 FUN_00105270、FUN_00102a70、FUN_00101dcc、FUN_001015a0、FUN_00102ebc，操作全局量 DAT_0010bd98、LAB_001051d0_1，根据条件分支处理，包含循环遍历。
// 名称：entry_00105508
// 地址：0x105508
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00105508(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;

  iVar9 = *(int *)(param_1 * 4 + 0x16272c);
  *(undefined1 *)(iVar9 + 0xb0) = 0x15;
  *(undefined2 *)(iVar9 + 0x86) = 8000;
  if (DAT_0010bd98 == 2) {
    *(undefined1 **)(iVar9 + 0x1c) = &LAB_001051d0_1;
    if ((*(char *)(iVar9 + 0xaf) == '\0') && (DAT_0010c3b4 == '\x01')) {
      FUN_00105270();
      DAT_0010c3b4 = '\0';
    }
    FUN_00102a70(2,1);
  }
  if (((DAT_0010bd98 < 2) &&
      (*(undefined1 **)(iVar9 + 0x1c) = &LAB_001051d0_1, DAT_0010c2d8 != '\0')) &&
     (DAT_0010c3d4 != 0)) {
    FUN_00101dcc();
  }
  DAT_0010c2d8 = 0;
  if (*(char *)(iVar9 + 0xa1) == '\x04') {
    uVar10 = (**(int **)(iVar9 + 0xe8) - *(int *)(iVar9 + 0x78)) - 0x14;
LAB_001055ae:
    uVar10 = uVar10 & 0xfffffff;
    *(ushort *)(iVar9 + 0x14) = DAT_000d8e95 & 0xf | (*(byte *)(iVar9 + 0xa6) & 7) << 0xb | 0x8040;
    *(uint *)(iVar9 + 0xc) = uVar10;
  }
  else {
    if (*(ushort *)(iVar9 + 0x86) != 0) {
      uVar10 = (uint)*(ushort *)(iVar9 + 0x86) * 2 + *(int *)(iVar9 + 0x70);
      goto LAB_001055ae;
    }
    *(ushort *)(iVar9 + 0x14) = DAT_000d8e95 & 0xf | (*(byte *)(iVar9 + 0xa6) & 7) << 0xb | 0x4040;
    uVar10 = 0xffffffff;
  }
  iVar1 = FUN_001015a0();
  iVar2 = FUN_00102ebc();
  iVar3 = func_0x000b4830();
  if ((*(char *)(iVar9 + 0xa1) != '\x04') && (iVar3 == 0)) {
    iVar4 = func_0x000ab570();
    *(int *)(iVar9 + 4) = iVar4;
    if (iVar2 == 0) {
      if (iVar1 == 0) goto LAB_001055ea;
      iVar2 = 0;
      bVar6 = 0;
      do {
        iVar3 = *(int *)(iVar2 * 4 + 0x16272c);
        if ((iVar3 != 0) && (*(char *)(iVar3 + 0xa1) == '\0')) {
          bVar6 = bVar6 + 1;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 7);
      if (bVar6 < 2) {
        if (*(char *)(iVar9 + 0x9f) == '\0') {
          *(undefined1 *)(iVar9 + 0xa7) = 0;
          uVar7 = (-(uint)(*(char *)(iVar9 + 0xa8) == '\0') & 8) + 0x68;
          uVar5 = iVar4 - DAT_0010c35c & 0xfffffff;
          if (0x8000000 < uVar5) {
            uVar5 = -(DAT_0010c35c - iVar4 & 0xfffffffU);
          }
          iVar2 = 0;
          if (uVar5 <= uVar7) {
            iVar2 = uVar7 - uVar5;
          }
          *(undefined4 *)(iVar9 + 0x10) = 0x57e4;
        }
        else if (*(char *)(iVar9 + 0x9f) == '\x01') {
          uVar7 = (-(uint)(*(char *)(iVar9 + 0xa8) == '\0') & 0xc) + 0x44;
          uVar5 = iVar4 - *(int *)(iVar9 + 0x6c) & 0xfffffff;
          if (0x8000000 < uVar5) {
            uVar5 = -(*(int *)(iVar9 + 0x6c) - iVar4 & 0xfffffffU);
          }
          iVar2 = 0;
          if (uVar5 <= uVar7) {
            iVar2 = uVar7 - uVar5;
          }
          *(undefined4 *)(iVar9 + 0x10) = 0x57e4;
        }
        else {
          iVar2 = 0;
        }
      }
      else {
        *(undefined1 *)(iVar9 + 0xa7) = 0;
        *(undefined4 *)(iVar9 + 0x10) = 0x57e4;
        iVar2 = 0x28;
      }
    }
    else {
      *(undefined4 *)(iVar9 + 0x10) = 0x57e4;
      *(undefined1 *)(iVar9 + 0x16) = 0x11;
      if (*(char *)(iVar9 + 0x9f) == '\x01') {
        bVar6 = 0;
        iVar2 = 0x38;
      }
      else {
        bVar6 = 0;
        iVar2 = 0x48;
      }
    }
    FUN_00101410(iVar9,*(undefined4 *)(iVar9 + 0x10),iVar2);
    if (*(char *)(iVar9 + 0x9f) == '\0') {
      *(uint *)(iVar9 + 4) = *(uint *)(iVar9 + 4) & 0xfffffffc;
    }
    *(undefined1 *)(iVar9 + 0xa7) = 1;
    goto LAB_001058dc;
  }
LAB_001055ea:
  if (*(char *)(iVar9 + 0x9f) == '\0') {
    if (((*(char *)(iVar9 + 0xa7) != '\0') || (*(char *)(iVar9 + 0xa8) != '\0')) ||
       (*(char *)(iVar9 + 0xb3) != '\0')) {
      *(uint *)(iVar9 + 0x10) = (uint)_DAT_0016ab56;
      goto LAB_00105892;
    }
    *(undefined4 *)(iVar9 + 0x10) = 0x1298;
    if (iVar3 != 0) {
      *(uint *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 0xc0U & 0xffffffc;
      *(undefined1 *)(iVar9 + 0xb0) = 9;
      iVar1 = func_0x000d6280(iVar9);
      if (iVar1 != 0) goto LAB_001058e6;
      *(undefined1 *)(iVar9 + 0xa0) = 0;
      goto LAB_001057c2;
    }
    *(uint *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 0x28U & 0xffffffc;
    *(undefined1 *)(iVar9 + 0xb0) = 9;
    iVar1 = func_0x000d6280(iVar9);
    if (iVar1 == 0) {
      *(undefined1 *)(iVar9 + 0xa0) = 0;
      goto LAB_001057c2;
    }
LAB_001058e6:
    if (*(char *)(iVar9 + 0xa1) == '\x04') {
      (*(code *)&SUB_000b49d0)(param_1,uVar10 + 0x14 & 0xfffffff);
    }
    else {
      (*(code *)&SUB_000b0cac)(param_1,8);
    }
  }
  else {
    uVar5 = (uint)_DAT_0016ab56;
    *(uint *)(iVar9 + 0x10) = uVar5;
    if (*(char *)(iVar9 + 0x9f) == '\x01') {
      uVar7 = ((int)((uint)*(byte *)(iVar9 + 0xa8) + (uint)*(byte *)(iVar9 + 0xa7)) >> 4) * 0x4e2;
      if (uVar7 < uVar5) {
        uVar7 = uVar5;
      }
      *(uint *)(iVar9 + 0x10) = uVar7;
    }
LAB_00105892:
    if (*(char *)(iVar9 + 0xa1) == '\x04') {
      bVar6 = 0;
      if (iVar3 != 0) goto LAB_001057ac;
LAB_001058dc:
      iVar2 = func_0x000d6280(iVar9);
      if (iVar2 != 0) goto LAB_001058e6;
      *(undefined1 *)(iVar9 + 0xa0) = 0;
      if ((iVar1 != 0) && (bVar6 == 1)) {
        if (*(byte *)(iVar9 + 0x16) < 0x11) {
          *(undefined1 *)(iVar9 + 0x16) = 0x11;
        }
        *(undefined4 *)(iVar9 + 0x10) = 0x57e4;
        if (*(char *)(iVar9 + 0x9f) == '\x01') {
          *(undefined4 *)(iVar9 + 0x10) = 50000;
        }
        pcVar8 = &DAT_0016a664;
        do {
          if (*pcVar8 == '\t') {
            *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + -0xea6;
            break;
          }
          pcVar8 = pcVar8 + 0x40;
        } while (pcVar8 != (char *)0x16a7a4);
      }
    }
    else {
      if (iVar3 == 0) {
        *(undefined4 *)(iVar9 + 0x10) = 0x1c5c;
        if ((*(char *)(iVar9 + 0xa7) != '\0') || (*(char *)(iVar9 + 0xa8) != '\0')) {
          uVar11 = *(undefined4 *)(iVar9 + 4);
          iVar2 = FUN_00101410(iVar9,0x1c5c,0x28);
          if (iVar2 == 1) {
            *(undefined4 *)(iVar9 + 4) = uVar11;
          }
          if (*(char *)(iVar9 + 0x9f) == '\0') {
            *(uint *)(iVar9 + 4) = *(uint *)(iVar9 + 4) & 0xfffffffc;
          }
        }
        bVar6 = 0;
        goto LAB_001058dc;
      }
LAB_001057ac:
      *(undefined4 *)(iVar9 + 0x10) = 0x1d4c;
      iVar1 = func_0x000d6280(iVar9);
      if (iVar1 != 0) goto LAB_001058e6;
      *(undefined1 *)(iVar9 + 0xa0) = 0;
    }
LAB_001057c2:
    DAT_0010c364 = func_0x000ab570();
  }
  return;
}
