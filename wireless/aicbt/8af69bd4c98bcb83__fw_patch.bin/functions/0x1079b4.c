// 功能：实现 entry_001079b4：处理相关业务逻辑；调用 isCurrentModePrivileged、isIRQinterruptsEnabled、disableIRQinterrupts、func_0x00081804、func_0x000d8254，操作全局量 LAB_001079fc、LAB_00107a08，根据条件分支处理，包含循环遍历。
// 名称：entry_001079b4
// 地址：0x1079b4
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001079b4(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  undefined1 *puVar4;
  short sVar5;
  int iVar6;
  char cVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;

  uVar9 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar9 = isIRQinterruptsEnabled();
  }
  if ((uVar9 & 1) == 0) {
    disableIRQinterrupts();
  }
  iVar15 = *(int *)(param_1 * 4 + 0x1629e8);
  uVar14 = *(uint *)(iVar15 + 0x4c);
  iVar10 = *(int *)(param_1 * 4 + 0x16a950);
  uVar3 = (uint)*(ushort *)(iVar10 + 0x10);
  if (uVar3 == 0) {
    uVar3 = 7;
    *(undefined2 *)(iVar10 + 0x10) = 7;
  }
  uVar17 = (uint)*(ushort *)(iVar15 + 0x84);
  if ((~uVar17 & 3) == 0) {
    uVar3 = 0;
    *(undefined1 *)(iVar15 + 0x96) = 0;
    if (param_3 == 0) goto LAB_001079fc;
    uVar1 = *(ushort *)(iVar15 + 0x76);
    if ((((uVar1 == 0) || (uVar3 = 0x400, (uVar17 & 0x404) != 0x400)) || ((int)(uVar17 << 0x1c) < 0)
        ) || (*(char *)(iVar15 + 0x4a) != '\0')) goto LAB_001079fc;
    uVar14 = (uint)uVar1 * *(int *)(iVar15 + 0x68) + uVar14 & 0xfffffff;
    uVar3 = (uint)*(ushort *)(iVar15 + 0x7e);
    *(ushort *)(iVar15 + 0x7e) = uVar1 + *(ushort *)(iVar15 + 0x7e);
    *(undefined1 *)(iVar15 + 0x96) = 1;
    if ((param_2 - uVar14 & 0xfffffff) < 0x7ffffff) goto LAB_00107a08;
    uVar11 = *(uint *)(iVar15 + 0x5c);
  }
  else {
LAB_001079fc:
    if ((param_2 - uVar14 & 0xfffffff) < 0x7ffffff) {
LAB_00107a08:
      uVar3 = *(uint *)(iVar15 + 0x68);
      sVar5 = *(short *)(iVar15 + 0x7e);
      do {
        sVar5 = sVar5 + 1;
        uVar14 = uVar3 + uVar14 & 0xfffffff;
      } while ((param_2 - uVar14 & 0xfffffff) < 0x7ffffff);
      *(short *)(iVar15 + 0x7e) = sVar5;
    }
    uVar11 = *(uint *)(iVar15 + 0x5c);
    if (((*(char *)(iVar15 + 0x4a) == '\x01') && (*(char *)(iVar15 + 0x47) == '\0')) &&
       ((ushort)((*(short *)(iVar15 + 0x7c) + *(short *)(iVar15 + 0x7e)) - *(short *)(iVar15 + 0x48)
                ) < 0x7fff)) {
      if (*(char *)(iVar15 + 0x46) == '\0') {
        uVar14 = *(ushort *)(iVar15 + 0x40) + uVar14 & 0xfffffff;
        if ((int)(uVar17 << 0x1f) < 0) {
          uVar14 = (*(ushort *)(iVar15 + 0x44) >> 1) + uVar14 & 0xfffffff;
          *(undefined4 *)(iVar15 + 0x68) = *(undefined4 *)(iVar15 + 0x38);
          *(undefined2 *)(iVar15 + 0x76) = *(undefined2 *)(iVar15 + 0x42);
          *(undefined4 *)(iVar15 + 0x6c) = *(undefined4 *)(iVar15 + 0x3c);
          *(undefined1 *)(iVar15 + 0x46) = 1;
          uVar18 = (*(code *)&SUB_000d1008)(*(undefined1 *)(iVar15 + 0x8e));
          param_2 = (int)((ulonglong)uVar18 >> 0x20);
          uVar3 = (uint)uVar18;
          if ((int)((uint)*(ushort *)(iVar15 + 0x84) << 0x1f) < 0) goto LAB_00107b24;
        }
        else {
          *(undefined4 *)(iVar15 + 0x68) = *(undefined4 *)(iVar15 + 0x38);
          *(undefined2 *)(iVar15 + 0x76) = *(undefined2 *)(iVar15 + 0x42);
          *(undefined4 *)(iVar15 + 0x6c) = *(undefined4 *)(iVar15 + 0x3c);
          *(undefined1 *)(iVar15 + 0x46) = 1;
        }
        *(undefined1 *)(iVar15 + 0x47) = 1;
      }
LAB_00107b24:
      sVar5 = (*(short *)(iVar15 + 0x7c) + *(short *)(iVar15 + 0x7e)) - *(short *)(iVar15 + 0x48);
      sVar8 = sVar5 + -1;
      uVar11 = uVar14;
      if (sVar5 != 0) {
        uVar3 = *(uint *)(iVar15 + 0x68);
        param_2 = 0xffff;
        do {
          uVar11 = uVar11 - uVar3 & 0xfffffff;
          sVar8 = sVar8 + -1;
        } while (sVar8 != -1);
      }
    }
  }
  uVar18 = CONCAT44(param_2,uVar3);
  if ((int)((uint)*(ushort *)(iVar15 + 0x84) << 0x1e) < 0) {
    uVar17 = *(uint *)(iVar15 + 0x6c);
    uVar3 = 8;
    if (uVar17 <= (uVar14 - uVar11 & 0xfffffff)) goto LAB_00107da4;
  }
  else {
    uVar3 = *(uint *)(iVar15 + 0x68);
    uVar17 = uVar3 * 6;
    if (uVar17 <= (uVar14 - uVar11 & 0xfffffff)) {
      uVar3 = 0x3e;
      goto LAB_00107da4;
    }
  }
  bVar2 = false;
  uVar16 = 0x1c;
  iVar10 = 0;
  do {
    if ((int)((uint)*(ushort *)(iVar15 + 0x84) << 0x1f) < 0) {
      sVar5 = *(short *)(iVar15 + 0x72);
      iVar13 = *(int *)(iVar15 + 0x54);
      iVar10 = func_0x00081804((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar3);
      uVar3 = 0x14;
      if (iVar10 == 0) {
        uVar3 = (uint)_DAT_0016aa58;
      }
      iVar10 = func_0x000d8254((uVar14 - iVar13 & 0xfffffff) * (*(ushort *)(iVar15 + 0x7a) + uVar3),
                               0x640);
      uVar16 = (iVar10 + 0x20) * 2;
      if ((int)((uint)*(ushort *)(iVar15 + 0x84) << 0x1e) < 0) {
        if ((*(char *)(iVar15 + 0x4a) == '\x01') && (*(char *)(iVar15 + 0x46) != '\0')) {
          cVar7 = '\0';
          goto LAB_00107c7c;
        }
LAB_00107ddc:
        if ((uint)(*(int *)(iVar15 + 0x68) * 0x271) >> 1 <= uVar16) break;
      }
      else {
        uVar16 = uVar16 + (uint)*(ushort *)(iVar15 + 0x74) * 0x271;
        if ((*(char *)(iVar15 + 0x4a) == '\x01') &&
           (cVar7 = *(char *)(iVar15 + 0x46), cVar7 != '\0')) {
LAB_00107c7c:
          if (*(char *)(iVar15 + 0x47) == '\0') {
            uVar16 = uVar16 + (uint)*(ushort *)(iVar15 + 0x44) * 0x271;
          }
          else if (cVar7 == '\0') goto LAB_00107ddc;
        }
      }
      iVar10 = func_0x000d8254(uVar16 >> 1,0x271);
      uVar3 = uVar14 - iVar10 & 0xfffffff;
      iVar10 = ((int)sVar5 - (uVar16 >> 1)) + iVar10 * 0x271;
      if (iVar10 < 0) {
        uVar3 = uVar3 - 1 & 0xfffffff;
        iVar10 = iVar10 + 0x271;
      }
      *(int *)(iVar15 + 8) = iVar10;
      *(uint *)(iVar15 + 0x10) = *(int *)(iVar15 + 0x60) + uVar16;
    }
    else {
      uVar3 = uVar14;
    }
    *(uint *)(iVar15 + 4) = uVar3;
    iVar13 = func_0x000d6280(iVar15);
    if (iVar13 == 0) {
      *(undefined1 *)(iVar15 + 0x8f) = 0;
      *(uint *)(iVar15 + 0x4c) = uVar14;
      if ((int)((uint)*(ushort *)(iVar15 + 0x84) << 0x1f) < 0) {
        *(short *)(iVar15 + 0x70) = (short)iVar10;
        *(uint *)(iVar15 + 0x50) = uVar16 + 0x1c;
      }
      goto LAB_00107dac;
    }
    puVar4 = &DAT_000d8e94;
    *(char *)(iVar15 + 0x16) = *(char *)(iVar15 + 0x16) + DAT_000d8ec3;
    if ((bVar2) || (DAT_0010c3d4 == 0)) {
      iVar6 = *(int *)(iVar15 + 0x68);
      uVar3 = 0x7e;
      *(short *)(iVar15 + 0x7e) = *(short *)(iVar15 + 0x7e) + 1;
    }
    else {
      iVar12 = 2;
      if (DAT_0010c3a0 != '\0') {
        iVar12 = (-(uint)(DAT_0010c39f != '\x01') & 0xfffffffa) + 8;
      }
      iVar6 = iVar12 * *(int *)(iVar15 + 0x68);
      puVar4 = (undefined1 *)0x7e;
      uVar3 = (uint)*(ushort *)(iVar15 + 0x7e);
      *(ushort *)(iVar15 + 0x7e) = *(ushort *)(iVar15 + 0x7e) + (short)iVar12;
      bVar2 = true;
    }
    uVar19 = CONCAT44(puVar4,iVar13);
    uVar14 = iVar6 + uVar14 & 0xfffffff;
    uVar18 = CONCAT44(puVar4,iVar13);
    if (*(char *)(iVar15 + 0x4a) == '\x01') {
      uVar18 = CONCAT44(puVar4,iVar13);
      if (*(char *)(iVar15 + 0x47) == '\0') {
        uVar3 = 0x7ffe;
        uVar18 = CONCAT44(puVar4,iVar13);
        if ((ushort)((*(short *)(iVar15 + 0x7c) + *(short *)(iVar15 + 0x7e)) -
                    *(short *)(iVar15 + 0x48)) < 0x7fff) {
          uVar18 = CONCAT44(puVar4,iVar13);
          if (*(char *)(iVar15 + 0x46) == '\0') {
            uVar14 = *(ushort *)(iVar15 + 0x40) + uVar14 & 0xfffffff;
            if ((int)((uint)*(ushort *)(iVar15 + 0x84) << 0x1f) < 0) {
              uVar14 = (*(ushort *)(iVar15 + 0x44) >> 1) + uVar14 & 0xfffffff;
              *(undefined4 *)(iVar15 + 0x68) = *(undefined4 *)(iVar15 + 0x38);
              *(undefined2 *)(iVar15 + 0x76) = *(undefined2 *)(iVar15 + 0x42);
              *(undefined4 *)(iVar15 + 0x6c) = *(undefined4 *)(iVar15 + 0x3c);
              uVar19 = (*(code *)&SUB_000d1008)(*(undefined1 *)(iVar15 + 0x8e));
            }
            else {
              *(undefined4 *)(iVar15 + 0x68) = *(undefined4 *)(iVar15 + 0x38);
              *(undefined2 *)(iVar15 + 0x76) = *(undefined2 *)(iVar15 + 0x42);
              *(undefined4 *)(iVar15 + 0x6c) = *(undefined4 *)(iVar15 + 0x3c);
            }
            *(undefined1 *)(iVar15 + 0x46) = 1;
            uVar17 = *(uint *)(iVar15 + 0x6c);
            uVar18 = uVar19;
            if (-1 < (int)((uint)*(ushort *)(iVar15 + 0x84) << 0x1f)) {
              *(undefined1 *)(iVar15 + 0x47) = 1;
            }
          }
          sVar5 = (*(short *)(iVar15 + 0x7c) + *(short *)(iVar15 + 0x7e)) -
                  *(short *)(iVar15 + 0x48);
          sVar8 = sVar5 + -1;
          if (sVar5 == 0) {
            uVar3 = 0;
            uVar11 = uVar14;
          }
          else {
            uVar3 = uVar14;
            do {
              uVar3 = uVar3 - *(int *)(iVar15 + 0x68) & 0xfffffff;
              sVar8 = sVar8 + -1;
            } while (sVar8 != -1);
            uVar11 = uVar3;
            uVar18 = CONCAT44(0xffff,*(int *)(iVar15 + 0x68));
          }
        }
      }
    }
  } while ((uVar14 - uVar11 & 0xfffffff) < uVar17);
  uVar3 = ((int)((uint)*(ushort *)(iVar15 + 0x84) << 0x1e) >> 0x1f & 0xffffffcaU) + 0x3e;
LAB_00107da4:
  (*(code *)&SUB_000d147c)(param_1,1,uVar3);
LAB_00107dac:
  if ((uVar9 & 1) == 0) {
    enableIRQinterrupts();
  }
  return;
}
