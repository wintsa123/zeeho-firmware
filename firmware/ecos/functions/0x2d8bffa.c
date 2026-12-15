// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da3cce、FUN_ram_02da3cda，操作全局量 LAB_ram_02d8c086、LAB_ram_02d8c25a，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d8bffa
// 地址：0x2d8bffa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8bffa(int *param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int unaff_gp;

  iVar9 = param_1[4];
  puVar11 = (undefined1 *)(iVar9 + 0x2d31c);
  iVar12 = param_1[1];
  iVar14 = param_1[2];
  uVar7 = *puVar11;
  bVar2 = *(byte *)(iVar9 + 0x2d546);
  uVar10 = (uint)bVar2;
  uVar13 = *(uint *)(iVar9 + 0x2d318);
  iVar3 = FUN_ram_02da3cce();
  iVar4 = FUN_ram_02da3cda();
  iVar6 = iVar12;
  if (uVar10 == 0) {
    if (iVar14 <= iVar12) {
      *(byte *)(iVar9 + 0x2d546) = bVar2;
      *puVar11 = uVar7;
      return 0;
    }
    iVar6 = iVar12 + 1;
    bVar2 = *(byte *)(*param_1 + iVar12);
    uVar10 = uVar13 << 8;
    uVar13 = bVar2 | uVar10;
    *(uint *)(iVar9 + 0x2d318) = uVar13;
    if (((uint)bVar2 | uVar10 & 0xffffff) != 1) {
      *(byte *)(iVar9 + 0x2d547) = bVar2;
      uVar10 = 1;
      uVar7 = 0;
      goto LAB_ram_02d8c086;
    }
    param_1[1] = iVar6;
    *puVar11 = 1;
  }
  else {
LAB_ram_02d8c086:
    param_1[1] = iVar6;
    if (*(char *)(iVar9 + 0x2d547) == '\x03') {
      if (iVar3 != 0) {
        iVar6 = *(int *)(iVar9 + 0x2d334);
        if ((uint)(iVar4 - iVar6) < 0x401) {
          *(int *)(iVar9 + 0x2d334) = 0;
          *(undefined4 *)(iVar9 + 0x2d338) = 0;
        }
        else {
          *(int *)(iVar9 + 0x2d338) = iVar6;
        }
LAB_ram_02d8c25a:
        pcVar5 = FUN_ram_02d8c354;
        goto LAB_ram_02d8c34e;
      }
    }
    else {
      for (; (int)uVar10 < 4; uVar10 = uVar10 + 1) {
        if (iVar14 <= iVar6) goto LAB_ram_02d8c2ac;
        iVar6 = iVar6 + 1;
        bVar2 = *(byte *)(*param_1 + iVar6 + -1);
        uVar8 = uVar13 << 8;
        uVar13 = bVar2 | uVar8;
        *(uint *)(iVar9 + 0x2d318) = uVar13;
        if (((uint)bVar2 | uVar8 & 0xffffff) == 1) {
          param_1[1] = iVar6;
          goto LAB_ram_02d8c17a;
        }
        *(byte *)(iVar9 + uVar10 + 0x2d547) = bVar2;
        uVar7 = 0;
      }
      param_1[1] = iVar6;
      uVar8 = (uint)*(byte *)(iVar9 + 0x2d548) << 0x10 | (uint)*(byte *)(iVar9 + 0x2d547) << 0x18 |
              (uint)*(byte *)(iVar9 + 0x2d54a) | (uint)*(byte *)(iVar9 + 0x2d549) << 8;
      iVar12 = iVar6;
      if ((uVar8 == 0x47413934) || (uVar8 == 0x44544731)) {
        for (; (int)uVar10 < 7; uVar10 = uVar10 + 1) {
          if (iVar14 <= iVar12) {
            *(char *)(iVar9 + 0x2d546) = (char)uVar10;
            goto LAB_ram_02d8c2b4;
          }
          iVar12 = iVar12 + 1;
          bVar2 = *(byte *)(*param_1 + iVar12 + -1);
          uVar1 = uVar13 << 8;
          uVar13 = bVar2 | uVar1;
          *(uint *)(iVar9 + 0x2d318) = uVar13;
          if (((uint)bVar2 | uVar1 & 0xffffff) == 1) goto LAB_ram_02d8c176;
          *(byte *)(iVar9 + uVar10 + 0x2d547) = bVar2;
          uVar7 = 0;
        }
        param_1[1] = iVar12;
        if (uVar8 == 0x44544731) {
          if ((((*(byte *)(iVar9 + 0x2d54b) & 0xbf) == 1) && (*(byte *)(iVar9 + 0x2d54b) >> 6 != 0))
             && (*(byte *)(iVar9 + 0x2d54c) >> 4 == 0xf)) {
            *(byte *)(iVar9 + 0x2d35d) = *(byte *)(iVar9 + 0x2d54c) & 0xf;
          }
        }
        else {
          if (*(char *)(iVar9 + 0x2d54b) == '\x03') {
            if (iVar3 == 0) {
              *(byte *)(iVar9 + 0x2d31f) = (*(byte *)(iVar9 + 0x2d54c) & 0x1f) * '\x03';
              *(undefined1 *)(iVar9 + 0x2d31e) = 0;
              *(undefined1 *)(iVar9 + 0x2d320) = 0;
              *(undefined1 *)(unaff_gp + -0x1e352) = 0;
              pcVar5 = FUN_ram_02d8ba98;
              goto LAB_ram_02d8c34e;
            }
            iVar6 = *(int *)(iVar9 + 0x2d334);
            if ((uint)(iVar4 - iVar6) < 0x401) {
              *(int *)(iVar9 + 0x2d334) = 0;
              *(undefined4 *)(iVar9 + 0x2d338) = 0;
            }
            else {
              *(int *)(iVar9 + 0x2d338) = iVar6;
            }
            iVar6 = *(int *)(iVar9 + 0x2d338);
            *(undefined1 *)(iVar3 + iVar6) = *(undefined1 *)(iVar9 + 0x2d54b);
            iVar3 = iVar3 + iVar6;
            *(undefined1 *)(iVar3 + 1) = *(undefined1 *)(iVar9 + 0x2d54c);
            *(undefined1 *)(iVar3 + 2) = *(undefined1 *)(iVar9 + 0x2d54d);
            *(int *)(iVar9 + 0x2d334) = *(int *)(iVar9 + 0x2d334) + 3;
            goto LAB_ram_02d8c25a;
          }
          if (*(char *)(iVar9 + 0x2d54b) == '\x06') {
            return 1;
          }
        }
      }
      else if ((*(byte *)(iVar9 + 0x2d547) == 0x43) && (*(byte *)(iVar9 + 0x2d548) == 0x43)) {
        if (uVar10 == 4) {
          if (iVar14 <= iVar6) {
LAB_ram_02d8c2ac:
            *(char *)(iVar9 + 0x2d546) = (char)uVar10;
LAB_ram_02d8c2b4:
            *(undefined1 *)(iVar9 + 0x2d31c) = uVar7;
            return 0;
          }
          iVar12 = iVar6 + 1;
          bVar2 = *(byte *)(*param_1 + iVar6);
          *(uint *)(iVar9 + 0x2d318) = (uint)bVar2 | uVar13 << 8;
          if (((uint)bVar2 | uVar13 << 8 & 0xffffff) == 1) {
LAB_ram_02d8c176:
            param_1[1] = iVar12;
LAB_ram_02d8c17a:
            *(undefined1 *)(iVar9 + 0x2d31c) = 1;
            goto LAB_ram_02d8c346;
          }
          *(byte *)(iVar9 + 0x2d54b) = bVar2;
        }
        param_1[1] = iVar12;
        bVar2 = *(byte *)(iVar9 + 0x2d54b);
        *(byte *)(iVar9 + 0x2d31d) = bVar2;
        *(undefined1 *)(iVar9 + 0x2d31e) = 0;
        *(byte *)(iVar9 + 0x2d31f) = (bVar2 & 0x3f) * '\x03';
        *(undefined1 *)(iVar9 + 0x2d320) = 0;
        *(undefined1 *)(iVar9 + 0x2d32d) = 0x10;
        *(byte *)(iVar9 + 0x2d32e) = bVar2 & 0x3f;
        *(byte *)(iVar9 + 0x2d331) = bVar2 >> 7;
        pcVar5 = FUN_ram_02d8c6b4;
        goto LAB_ram_02d8c34e;
      }
    }
  }
LAB_ram_02d8c346:
  pcVar5 = *(code **)(iVar9 + 0x2d344);
LAB_ram_02d8c34e:
  *(code **)(iVar9 + 8) = pcVar5;
  return 1;
}
