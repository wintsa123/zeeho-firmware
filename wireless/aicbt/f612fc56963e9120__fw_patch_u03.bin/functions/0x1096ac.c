// 功能：实现 entry_001096ac：处理相关业务逻辑；调用 isCurrentModePrivileged、isIRQinterruptsEnabled、disableIRQinterrupts、func_0x000841f0、FUN_0010137c，使用字符串 "latency "，并访问全局量 LAB_00109c68_1，根据条件分支处理。
// 名称：entry_001096ac
// 地址：0x1096ac
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001096ac(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;
  undefined1 *puVar4;
  int extraout_r1_00;
  short sVar5;
  char cVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  ulonglong uVar21;

  uVar8 = 0;
  bVar18 = (bool)isCurrentModePrivileged();
  if (bVar18) {
    uVar8 = isIRQinterruptsEnabled();
  }
  if ((uVar8 & 1) == 0) {
    disableIRQinterrupts();
  }
  iVar3 = 0x1629f4;
  iVar14 = *(int *)(param_1 * 4 + 0x1629f4);
  *(undefined1 **)(iVar14 + 0x24) = &LAB_00109c68_1;
  uVar15 = *(uint *)(iVar14 + 0x4c);
  if (-1 < (int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1f)) {
    iVar10 = *(int *)(param_1 * 4 + 0x16a95c);
    if (*(short *)(iVar10 + 0x10) == 0) {
      *(undefined2 *)(iVar10 + 0x10) = 6;
      func_0x000841f0("latency\n");
      iVar3 = extraout_r1;
    }
    if ((int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1d) < 0) {
      uVar12 = 0xe42;
      *(undefined4 *)(iVar14 + 0x10) = 0xe42;
      iVar10 = *(int *)(iVar14 + 0x68);
    }
    else {
      *(undefined4 *)(iVar14 + 0x10) = 0xdde;
      iVar10 = *(int *)(iVar14 + 0x68);
      if (iVar10 == DAT_0010e51c) goto LAB_00109b90;
      uVar12 = 0xdde;
    }
    FUN_0010137c(iVar14,*(undefined4 *)(iVar14 + 0x58),iVar10,0,uVar12,0);
    DAT_0010e51c = *(int *)(iVar14 + 0x68);
    iVar3 = extraout_r1_00;
  }
LAB_00109b90:
  uVar2 = (uint)*(ushort *)(iVar14 + 0x84);
  if (((~uVar2 & 3) == 0) && (*(undefined1 *)(iVar14 + 0x96) = 0, param_3 != 0)) {
    uVar1 = *(ushort *)(iVar14 + 0x76);
    if ((uVar1 == 0) ||
       (((iVar3 = 0x400, (uVar2 & 0x404) != 0x400 || ((int)(uVar2 << 0x1c) < 0)) ||
        (*(char *)(iVar14 + 0x4a) != '\0')))) goto LAB_00109b9c;
    uVar15 = (uint)uVar1 * *(int *)(iVar14 + 0x68) + uVar15 & 0xfffffff;
    sVar5 = *(short *)(iVar14 + 0x7e);
    *(ushort *)(iVar14 + 0x7e) = uVar1 + sVar5;
    *(undefined1 *)(iVar14 + 0x96) = 1;
    if ((param_2 - uVar15 & 0xfffffff) < 0x7ffffff) goto LAB_00109ba8;
    uVar17 = *(uint *)(iVar14 + 0x5c);
    uVar21 = (ulonglong)CONCAT24(sVar5,uVar2);
  }
  else {
LAB_00109b9c:
    if ((param_2 - uVar15 & 0xfffffff) < 0x7ffffff) {
LAB_00109ba8:
      iVar3 = *(int *)(iVar14 + 0x68);
      sVar5 = *(short *)(iVar14 + 0x7e);
      do {
        sVar5 = sVar5 + 1;
        uVar15 = iVar3 + uVar15 & 0xfffffff;
      } while ((param_2 - uVar15 & 0xfffffff) < 0x7ffffff);
      *(short *)(iVar14 + 0x7e) = sVar5;
    }
    uVar19 = CONCAT44(iVar3,uVar2);
    uVar17 = *(uint *)(iVar14 + 0x5c);
    uVar21 = CONCAT44(iVar3,uVar2);
    if (((*(char *)(iVar14 + 0x4a) == '\x01') &&
        (uVar21 = CONCAT44(iVar3,uVar2), *(char *)(iVar14 + 0x47) == '\0')) &&
       (uVar21 = CONCAT44(iVar3,uVar2),
       (ushort)((*(short *)(iVar14 + 0x7c) + *(short *)(iVar14 + 0x7e)) - *(short *)(iVar14 + 0x48))
       < 0x7fff)) {
      if (*(char *)(iVar14 + 0x46) == '\0') {
        uVar15 = *(ushort *)(iVar14 + 0x40) + uVar15 & 0xfffffff;
        if ((int)(uVar2 << 0x1f) < 0) {
          uVar15 = (*(ushort *)(iVar14 + 0x44) >> 1) + uVar15 & 0xfffffff;
          *(undefined4 *)(iVar14 + 0x68) = *(undefined4 *)(iVar14 + 0x38);
          *(undefined2 *)(iVar14 + 0x76) = *(undefined2 *)(iVar14 + 0x42);
          *(undefined4 *)(iVar14 + 0x6c) = *(undefined4 *)(iVar14 + 0x3c);
          *(undefined1 *)(iVar14 + 0x46) = 1;
          uVar19 = (*(code *)&SUB_000d12f0)(*(undefined1 *)(iVar14 + 0x8e));
          if ((int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1f) < 0) goto LAB_001097f4;
        }
        else {
          *(undefined4 *)(iVar14 + 0x68) = *(undefined4 *)(iVar14 + 0x38);
          *(undefined2 *)(iVar14 + 0x76) = *(undefined2 *)(iVar14 + 0x42);
          *(undefined4 *)(iVar14 + 0x6c) = *(undefined4 *)(iVar14 + 0x3c);
          *(undefined1 *)(iVar14 + 0x46) = 1;
          uVar19 = CONCAT44(iVar3,uVar2);
        }
        *(undefined1 *)(iVar14 + 0x47) = 1;
      }
LAB_001097f4:
      sVar5 = (*(short *)(iVar14 + 0x7c) + *(short *)(iVar14 + 0x7e)) - *(short *)(iVar14 + 0x48);
      sVar7 = sVar5 + -1;
      uVar17 = uVar15;
      if (sVar5 == 0) {
        uVar21 = uVar19;
      }
      else {
        do {
          uVar17 = uVar17 - *(int *)(iVar14 + 0x68) & 0xfffffff;
          sVar7 = sVar7 + -1;
          uVar21 = CONCAT44(*(int *)(iVar14 + 0x68),(int)uVar19);
        } while (sVar7 != -1);
      }
    }
  }
  if ((int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1e) < 0) {
    uVar13 = *(uint *)(iVar14 + 0x6c);
    uVar2 = 8;
    if (uVar13 <= (uVar15 - uVar17 & 0xfffffff)) goto LAB_00109a8e;
LAB_00109b4c:
    bVar18 = false;
    uVar16 = 0x1c;
    iVar3 = 0;
    do {
      if ((int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1f) < 0) {
        sVar5 = *(short *)(iVar14 + 0x72);
        iVar10 = *(int *)(iVar14 + 0x54);
        iVar3 = func_0x00081854((int)uVar21,(int)(uVar21 >> 0x20),uVar2);
        uVar2 = 0x14;
        if (iVar3 == 0) {
          uVar2 = (uint)_DAT_0016aa64;
        }
        iVar3 = func_0x000d853c((uVar15 - iVar10 & 0xfffffff) * (*(ushort *)(iVar14 + 0x7a) + uVar2)
                                ,0x640);
        uVar16 = (iVar3 + 0x20) * 2;
        if ((int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1e) < 0) {
          if ((*(char *)(iVar14 + 0x4a) == '\x01') && (*(char *)(iVar14 + 0x46) != '\0')) {
            cVar6 = '\0';
LAB_00109c1e:
            if (*(char *)(iVar14 + 0x47) == '\0') {
              uVar16 = uVar16 + (uint)*(ushort *)(iVar14 + 0x44) * 0x271;
            }
            else if (cVar6 == '\0') goto LAB_00109aee;
          }
          else {
LAB_00109aee:
            if ((uint)(*(int *)(iVar14 + 0x68) * 0x271) >> 1 <= uVar16) break;
          }
        }
        else {
          uVar16 = uVar16 + (uint)*(ushort *)(iVar14 + 0x74) * 0x271;
          if ((*(char *)(iVar14 + 0x4a) == '\x01') &&
             (cVar6 = *(char *)(iVar14 + 0x46), cVar6 != '\0')) goto LAB_00109c1e;
        }
        iVar3 = func_0x000d853c(uVar16 >> 1,0x271);
        uVar2 = uVar15 - iVar3 & 0xfffffff;
        iVar3 = iVar3 * 0x271 + ((int)sVar5 - (uVar16 >> 1));
        if (iVar3 < 0) {
          uVar2 = uVar2 - 1 & 0xfffffff;
          iVar3 = iVar3 + 0x271;
        }
        *(int *)(iVar14 + 8) = iVar3;
        *(uint *)(iVar14 + 0x10) = *(int *)(iVar14 + 0x60) + uVar16;
      }
      else {
        uVar2 = uVar15;
      }
      *(uint *)(iVar14 + 4) = uVar2;
      iVar10 = func_0x000d6568(iVar14);
      if (iVar10 == 0) {
        *(undefined1 *)(iVar14 + 0x8f) = 0;
        *(uint *)(iVar14 + 0x4c) = uVar15;
        if ((int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1e) < 0) {
          DAT_0010e519 = 0;
        }
        if ((int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1f) < 0) {
          *(short *)(iVar14 + 0x70) = (short)iVar3;
          *(uint *)(iVar14 + 0x50) = uVar16 + 0x1c;
        }
        goto LAB_00109a96;
      }
      puVar4 = &DAT_000d917c;
      *(char *)(iVar14 + 0x16) = *(char *)(iVar14 + 0x16) + DAT_000d91ab;
      if ((-1 < (int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1e)) || (bVar18)) {
LAB_00109868:
        uVar9 = *(uint *)(iVar14 + 0x68);
        uVar2 = 0x7e;
        *(short *)(iVar14 + 0x7e) = *(short *)(iVar14 + 0x7e) + 1;
      }
      else {
        uVar20 = FUN_001016d8();
        puVar4 = (undefined1 *)((ulonglong)uVar20 >> 0x20);
        iVar10 = 0;
        if ((int)uVar20 == 0) goto LAB_00109868;
        uVar11 = 1;
        if (DAT_0010e56c != '\0') {
          uVar11 = (-(uint)(DAT_0010e56b != '\x01') & 0xfffffff9) + 8;
        }
        iVar10 = *(int *)(iVar14 + 0x68);
        uVar9 = uVar11 * iVar10;
        if (0x100 < uVar9) {
          uVar9 = iVar10 * (uVar11 - 1 & 0xff);
          while ((uVar11 = uVar11 - 1 & 0xff, 0x100 < uVar9 && (uVar11 != 0))) {
            uVar9 = uVar9 - iVar10;
          }
        }
        puVar4 = (undefined1 *)0x7e;
        uVar2 = (uint)*(ushort *)(iVar14 + 0x7e);
        *(ushort *)(iVar14 + 0x7e) = *(ushort *)(iVar14 + 0x7e) + (short)uVar11;
        bVar18 = true;
      }
      uVar21 = CONCAT44(puVar4,iVar10);
      uVar15 = uVar15 + uVar9 & 0xfffffff;
      *(char *)(iVar14 + 0x16) = *(char *)(iVar14 + 0x16) + '\x01';
      if (((*(char *)(iVar14 + 0x4a) == '\x01') && (*(char *)(iVar14 + 0x47) == '\0')) &&
         (uVar2 = 0x7ffe,
         (ushort)((*(short *)(iVar14 + 0x7c) + *(short *)(iVar14 + 0x7e)) -
                 *(short *)(iVar14 + 0x48)) < 0x7fff)) {
        if (*(char *)(iVar14 + 0x46) == '\0') {
          uVar15 = *(ushort *)(iVar14 + 0x40) + uVar15 & 0xfffffff;
          if ((int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1f) < 0) {
            uVar15 = (*(ushort *)(iVar14 + 0x44) >> 1) + uVar15 & 0xfffffff;
            *(undefined4 *)(iVar14 + 0x68) = *(undefined4 *)(iVar14 + 0x38);
            *(undefined2 *)(iVar14 + 0x76) = *(undefined2 *)(iVar14 + 0x42);
            *(undefined4 *)(iVar14 + 0x6c) = *(undefined4 *)(iVar14 + 0x3c);
            uVar21 = (*(code *)&SUB_000d12f0)(*(undefined1 *)(iVar14 + 0x8e));
          }
          else {
            *(undefined4 *)(iVar14 + 0x68) = *(undefined4 *)(iVar14 + 0x38);
            *(undefined2 *)(iVar14 + 0x76) = *(undefined2 *)(iVar14 + 0x42);
            *(undefined4 *)(iVar14 + 0x6c) = *(undefined4 *)(iVar14 + 0x3c);
          }
          *(undefined1 *)(iVar14 + 0x46) = 1;
          uVar13 = *(uint *)(iVar14 + 0x6c);
          if (-1 < (int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1f)) {
            *(undefined1 *)(iVar14 + 0x47) = 1;
          }
        }
        sVar5 = (*(short *)(iVar14 + 0x7c) + *(short *)(iVar14 + 0x7e)) - *(short *)(iVar14 + 0x48);
        sVar7 = sVar5 + -1;
        uVar17 = uVar15;
        if (sVar5 == 0) {
          uVar2 = 0;
        }
        else {
          uVar21 = CONCAT44(*(int *)(iVar14 + 0x68),(int)uVar21);
          uVar2 = 0xffff;
          do {
            uVar17 = uVar17 - *(int *)(iVar14 + 0x68) & 0xfffffff;
            sVar7 = sVar7 + -1;
          } while (sVar7 != -1);
        }
      }
    } while ((uVar15 - uVar17 & 0xfffffff) < uVar13);
    uVar2 = 8;
    if ((int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1e) < 0) goto LAB_00109a8e;
  }
  else {
    *(undefined1 *)(iVar14 + 0x16) = 0x14;
    uVar2 = *(uint *)(iVar14 + 0x68);
    uVar13 = uVar2 * 6;
    if ((uVar15 - uVar17 & 0xfffffff) < uVar13) goto LAB_00109b4c;
  }
  DAT_0010e519 = DAT_0010e519 + 1;
  if (DAT_0010e519 < 4) {
    uVar2 = 0x3e;
  }
  else {
    DAT_0010e519 = 0;
    bVar18 = -1 < _DAT_40344058 << 8;
    if (bVar18) {
      FUN_00101ff8(1,0);
    }
    func_0x000841f0("rf_reset:%x\n",bVar18);
    uVar2 = ((int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1e) >> 0x1f & 0xffffffcaU) + 0x3e;
  }
LAB_00109a8e:
  (*(code *)&SUB_000d1764)(param_1,1,uVar2);
LAB_00109a96:
  if ((uVar8 & 1) == 0) {
    enableIRQinterrupts();
  }
  return;
}
