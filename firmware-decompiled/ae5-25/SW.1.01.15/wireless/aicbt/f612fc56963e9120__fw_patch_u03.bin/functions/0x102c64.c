// 功能：功能未能确认；可见对 func_0x000ab30c、func_0x000ab2b4 的调用。
// 名称：FUN_00102c64
// 地址：0x102c64
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00102c64(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 uVar4;
  char cVar5;
  short sVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ushort *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;

  iVar18 = *(int *)(param_1 * 4 + 0x162738);
  uVar12 = param_3 - 1U & 0xff;
  if (param_3 != 0) {
    uVar13 = param_1 << 8 | 1;
    do {
      iVar10 = func_0x000ab30c(param_1);
      if (iVar10 == 0) break;
      iVar10 = (uint)DAT_0016a4ca * 0xe;
      uVar1 = *(ushort *)(iVar10 + 0x40616992);
      uVar17 = (uint)uVar1;
      uVar2 = *(ushort *)(iVar10 + 0x40616994);
      uVar11 = (uint)*(ushort *)(iVar10 + 0x40616996);
      uVar3 = *(ushort *)(iVar10 + 0x40616998);
      uVar4 = (undefined1)uVar3;
      uVar14 = (uVar3 & 0x7fff) >> 8;
      if (((200 < (param_2 - *(int *)(iVar18 + 0x6c) & 0xfffffffU)) &&
          (*(byte *)(iVar18 + 0xa7) < 0x78)) && (*(char *)(iVar18 + 0xa1) == '\0')) {
        *(byte *)(iVar18 + 0xa7) = *(byte *)(iVar18 + 0xa7) + 1;
      }
      if ((int)(uVar17 << 0x1f) < 0) {
LAB_00102d76:
        func_0x000ab2b4();
        uVar11 = _DAT_4060010c;
        uVar8 = (*_DAT_0016927c)(uVar4);
        FUN_0010263c(uVar14,0,param_2,uVar8,uVar11 >> 8 & 0xff);
      }
      else {
        *(int *)(iVar18 + 0x6c) = param_2;
        if ((uVar2 & 7) != 0) {
          sVar6 = (*_DAT_0016927c)(uVar4);
          *(short *)(iVar18 + 0x98) = *(short *)(iVar18 + 0x98) + sVar6;
          *(char *)(iVar18 + 0x9a) = *(char *)(iVar18 + 0x9a) + '\x01';
        }
        if ((int)(uVar17 << 0x1e) < 0) goto LAB_00102d76;
        *(int *)(iVar18 + 0x70) = param_2;
        if ((-1 < (int)(uVar17 << 0x19)) || ((uVar2 & 7) == 0)) {
          if (((int)(uint)uVar2 >> 3 & 0xeU) == 0) {
            if (*(char *)(iVar18 + 0xa7) != '\0') {
              *(char *)(iVar18 + 0xa7) = *(char *)(iVar18 + 0xa7) + -1;
            }
          }
          else {
            if ((-1 < (short)uVar3) && (*(byte *)(iVar18 + 0xa7) < 0x78)) {
              *(byte *)(iVar18 + 0xa7) = *(byte *)(iVar18 + 0xa7) + 1;
            }
            if (-1 < (int)(uVar17 << 0x1b)) {
              if ((uVar1 & 0xa4) == 0) {
                if (-1 < (int)(uVar17 << 0x1c)) {
                  if (-1 < (short)uVar3) {
                    if (*(byte *)(iVar18 + 0xa7) < 0x78) {
                      *(undefined1 *)(iVar18 + 0xa7) = 2;
                    }
                    uVar17 = (int)(uint)uVar2 >> 3 & 0xf;
                    uVar16 = uVar11 & 3;
                    if (((uVar17 == 3) || (uVar17 == 8)) && (uVar16 == 3)) {
                      uVar1 = *(ushort *)((uint)DAT_0016a4ca * 0xe + 0x4061699c);
                      uVar11 = (uVar11 & 0x1fff) >> 3;
                      puVar9 = (undefined1 *)func_0x00081fe8(0x627,uVar13,0xff,uVar11 + 1);
                      *puVar9 = (char)uVar11;
                      func_0x000d8dd8(puVar9 + 1,uVar1 + 0x40610000,uVar11);
                      func_0x0008203c(puVar9);
                    }
                    else if (((*(int *)(iVar18 + 0xec) == 0) && (uVar16 - 1 < 2)) &&
                            (uVar11 = (uVar11 & 0x1fff) >> 3, uVar11 != 0)) {
                      puVar7 = (undefined2 *)func_0x00081fe8(0x629,uVar13,0xff,4);
                      *puVar7 = *(undefined2 *)(&DAT_4061699a + (uint)DAT_0016a4ca * 0xe);
                      puVar7[1] = (ushort)((uVar2 & 7) == 0) * 0x4000 |
                                  (ushort)(uVar16 << 0xc) |
                                  ((ushort)puVar7[1] >> 10 & 3) << 10 | (ushort)uVar11;
                      func_0x0008203c();
                      *(undefined2 *)(&DAT_4061699a + (uint)DAT_0016a4ca * 0xe) = 0;
                    }
                  }
                  goto LAB_00102e68;
                }
                func_0x00082068(0x62a,uVar13,0xff);
              }
              goto LAB_00102d76;
            }
          }
        }
LAB_00102e68:
        func_0x000ab2b4();
        uVar11 = _DAT_4060010c;
        uVar8 = (*_DAT_0016927c)(uVar4);
        FUN_0010263c(uVar14,1,param_2,uVar8,uVar11 >> 8 & 0xff);
      }
      uVar12 = uVar12 - 1 & 0xff;
    } while (uVar12 != 0xff);
  }
  puVar15 = (ushort *)(param_1 * 0x62 + 0x4061650e);
  *puVar15 = *puVar15 & 0xff7f;
  iVar10 = func_0x0008c25c();
  if (((iVar10 != 0) && (_DAT_4061699a == 0)) &&
     ((_DAT_406169a8 == 0 && ((_DAT_406169b6 == 0 && (_DAT_406169c4 == 0)))))) {
    *puVar15 = *puVar15 & 0xff7f | 0x80;
  }
  if (((0x96 < *(byte *)(iVar18 + 0x9a)) && (*(int *)(iVar18 + 0xec) == 0)) &&
     (*(char *)(iVar18 + 0xac) != '\0')) {
    *(undefined1 *)(iVar18 + 0x9b) = 0;
    if (((int)((uint)DAT_00162119 << 0x1d) < 0) && (DAT_0010e4dc != '\0')) {
      func_0x00082068(0x62f,param_1 << 8 | 1,0xff);
      cVar5 = func_0x000d8650((int)*(short *)(iVar18 + 0x98),*(undefined1 *)(iVar18 + 0x9a));
      *(char *)(iVar18 + 0x9b) = cVar5 - DAT_0016928f;
      DAT_0010e4dc = DAT_0010e4dc + -1;
    }
    *(undefined1 *)(iVar18 + 0x9a) = 0;
    *(undefined2 *)(iVar18 + 0x98) = 0;
  }
  return;
}
