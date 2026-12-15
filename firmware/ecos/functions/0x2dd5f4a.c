// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d95d6e、FUN_ram_02ddb76c、FUN_ram_02dd7ee4，操作全局量 LAB_ram_02dd616c、LAB_ram_02dd6030，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dd5f4a
// 地址：0x2dd5f4a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dd5f4a(int param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  short sVar5;
  ushort uVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int unaff_gp;

  iVar13 = *(int *)(param_1 + 0x10);
  iVar10 = *(int *)(iVar13 + 0x2d400);
  iVar14 = *(int *)(iVar10 + 0xa5340);
  if (iVar14 == 0) {
    return 1;
  }
  cVar1 = *(char *)(iVar10 + 0x1cc);
  cVar2 = *(char *)(iVar10 + 0x1cd);
  iVar10 = *(int *)(iVar14 + 0x2c);
  *(undefined4 *)(iVar13 + 8) = *(undefined4 *)(iVar13 + 0x2d344);
  if (*(int *)(iVar14 + 0x2c) == 0) {
    return 1;
  }
  FUN_ram_02d95d6e(iVar13);
  uVar15 = (uint)(cVar1 == '\x05');
  *(uint *)(iVar14 + 0x132bc) = uVar15;
  *(char *)(iVar14 + 0x132c0) = cVar2;
  *(uint *)(iVar14 + 0x34) = (uint)(cVar2 == '\0');
  puVar8 = *(undefined4 **)(iVar14 + 0x2c);
  *puVar8 = 0;
  puVar8[5] = 0;
  puVar8[4] = 1;
  iVar11 = *(int *)(iVar13 + 0x2d400);
  *(undefined4 *)(iVar11 + 0xa80e8) = 0;
  *(uint *)(iVar11 + 0x3c) = *(uint *)(iVar11 + 0x3c) & 0xffc00fff;
  sVar5 = FUN_ram_02ddb76c(iVar13);
  iVar11 = *(int *)(iVar13 + 0x2d400);
  *(short *)(iVar10 + 0xe) = sVar5;
  if (((*(uint *)(iVar11 + 0x18) & 0x200) != 0) && (sVar5 != 0)) {
    *(undefined2 *)(iVar13 + 0x3e) = *(undefined2 *)(iVar11 + 0x1d0);
    uVar7 = *(undefined2 *)(iVar11 + 0x1ce);
    goto LAB_ram_02dd616c;
  }
  *(uint *)(iVar11 + 0x18) = *(uint *)(iVar11 + 0x18) & 0xfffffdff;
  if (*(char *)(iVar11 + 0x1b2) == '\0') {
    if (sVar5 == 0) {
      *(int *)(iVar11 + 0x1c0) = *(int *)(iVar11 + 0x1c0) + 1;
    }
    if (*(int *)(iVar14 + 0x13320) == 1) {
      *(undefined1 *)(iVar11 + 0x1b2) = 1;
      goto LAB_ram_02dd6030;
    }
    if ((*(char *)(iVar11 + 0x1b3) == '\0') ||
       (*(uint *)(iVar11 + 0x1c0) <= (uint)*(byte *)(iVar11 + 0x1b4))) goto LAB_ram_02dd6030;
    *(undefined1 *)(iVar11 + 0x1b2) = 1;
    bVar12 = true;
  }
  else {
LAB_ram_02dd6030:
    bVar12 = false;
  }
  iVar11 = *(int *)(iVar14 + 0x1331c);
  if ((((iVar11 != 0) || (uVar15 != 0)) || (*(int *)(param_1 + 0x44) != 0)) || (bVar12)) {
    if (*(int *)(iVar14 + 0x13324) == 0) {
      iVar9 = *(int *)(iVar13 + 0x2d400);
      *(uint *)(iVar9 + 0x18) = *(uint *)(iVar9 + 0x18) & 0xfffff7ff;
      if (uVar15 == 0) {
        if (iVar11 == 0) {
          if ((*(int *)(param_1 + 0x44) == 0) && (!bVar12)) goto LAB_ram_02dd60b2;
          *(undefined1 *)(iVar9 + 0x1b2) = 1;
          *(undefined1 *)(*(int *)(iVar13 + 0x2d400) + 0x4c) = 1;
        }
        else {
          *(undefined1 *)(iVar9 + 0x4c) = 1;
          iVar11 = *(int *)(iVar13 + 0x2d400);
          *(uint *)(iVar11 + 0x18) = *(uint *)(iVar11 + 0x18) | 0x800;
        }
      }
      else {
LAB_ram_02dd60b2:
        *(undefined1 *)(iVar9 + 0x1b2) = 1;
      }
    }
    *(undefined4 *)(iVar14 + 0x13324) = 1;
  }
  if (*(int *)(iVar14 + 0x13324) == 0) {
    if (param_1 == 0) {
      bVar3 = *(byte *)(unaff_gp + -0x1e360);
    }
    else {
      bVar3 = *(byte *)(param_1 + 0x3d);
    }
    if (((bVar3 >> 3 & 1) == 0) || (*(int *)(param_1 + 0x44) != 0)) {
      *(uint *)(*(int *)(iVar13 + 0x2d400) + 0x18) =
           *(uint *)(*(int *)(iVar13 + 0x2d400) + 0x18) | 0x800;
      *(undefined4 *)(iVar14 + 0x13324) = 1;
      goto LAB_ram_02dd60fc;
    }
LAB_ram_02dd6158:
    iVar11 = *(int *)(iVar13 + 0x2d400);
  }
  else {
LAB_ram_02dd60fc:
    uVar15 = FUN_ram_02ddb76c(iVar13);
    if ((4 < uVar15) && (uVar15 = uVar15 - 5, 4 < uVar15)) {
      *(uint *)(*(int *)(iVar13 + 0x2d400) + 0x3c) =
           *(uint *)(*(int *)(iVar13 + 0x2d400) + 0x3c) | 0x10000;
    }
    uVar4 = (undefined1)(uVar15 % 5);
    *(undefined1 *)(iVar10 + 0xc) = uVar4;
    *(undefined1 *)(iVar14 + 0x1c) = uVar4;
    iVar11 = *(int *)(iVar13 + 0x2d400);
    if (((*(char *)(iVar11 + 0x1ae) == '\0') || (*(short *)(iVar10 + 0xe) == 0)) ||
       (*(char *)(iVar11 + 0x1a6) != '\0')) {
      uVar6 = FUN_ram_02ddb76c(iVar13);
      *(ushort *)(iVar10 + 0x334) = uVar6;
      if (0xff < uVar6) {
        *(uint *)(*(int *)(iVar13 + 0x2d400) + 0x3c) =
             *(uint *)(*(int *)(iVar13 + 0x2d400) + 0x3c) | 0x20000;
      }
      if (*(ushort *)(*(int *)(iVar14 + 0x2c) + 0x334) < 0x100) {
        iVar10 = FUN_ram_02dd7ee4(param_1);
        if (iVar10 == 0) {
          return 1;
        }
        *(code **)(iVar13 + 8) = FUN_ram_02dd48ac;
        return 1;
      }
      goto LAB_ram_02dd6158;
    }
  }
  *(undefined2 *)(iVar13 + 0x3e) = *(undefined2 *)(iVar11 + 0x1d0);
  uVar7 = *(undefined2 *)(iVar11 + 0x1ce);
LAB_ram_02dd616c:
  *(undefined2 *)(iVar13 + 0x3c) = uVar7;
  return 1;
}
