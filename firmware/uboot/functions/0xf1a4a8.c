// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00f19ce4、malloc、FUN_00f1a0f4、FUN_00f1a278，使用字符串 " **** WARN: forbid malloc(0) : return_addres…"，并访问全局量 DAT_00f72808，根据条件分支处理。
// 名称：FUN_00f1a4a8
// 地址：0xf1a4a8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00f1a4a8(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined *puVar9;
  undefined *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;

  puVar3 = DAT_00f72808;
  if ((_DAT_00f9798c == 0) && (_DAT_00f97984 == 0)) {
    return (int *)0x0;
  }
  if (param_1 < 1) {
    FUN_00f19ce4("\n\n**** WARN: forbid malloc(0) : return_address=0x%x ****\n\n");
    return (int *)0x0;
  }
  uVar12 = param_1 + 0xb;
  if ((int)uVar12 < 0x17) {
    uVar13 = 0x10;
LAB_00f1a50c:
    uVar12 = uVar13 >> 3;
    puVar1 = (undefined4 *)(&DAT_00f72804)[uVar12 * 2];
    if ((puVar1 == (undefined4 *)(&DAT_00f727f8 + uVar12 * 8)) &&
       (puVar5 = puVar1 + 2, puVar1 = (undefined4 *)puVar1[5], puVar1 == puVar5)) {
      uVar12 = uVar12 + 2;
      goto LAB_00f1a60c;
    }
    iVar6 = puVar1[3];
    iVar4 = puVar1[2];
    uVar7 = puVar1[1] & 0xfffffffc;
    *(int *)(iVar4 + 0xc) = iVar6;
    *(int *)(iVar6 + 8) = iVar4;
LAB_00f1a674:
    puVar9 = (undefined *)((int)puVar1 + uVar7);
LAB_00f1a5f0:
    *(uint *)(puVar9 + 4) = *(uint *)(puVar9 + 4) | 1;
    puVar3 = puVar1;
    goto LAB_00f1aa64;
  }
  uVar13 = uVar12 & 0xfffffff8;
  if (uVar13 < 0x1f8) goto LAB_00f1a50c;
  uVar7 = uVar12 >> 9;
  if (uVar7 == 0) {
    iVar4 = 0x3f;
  }
  else if (uVar7 < 5) {
    iVar4 = (uVar12 >> 6) + 0x38;
  }
  else if (uVar7 < 0x15) {
    iVar4 = uVar7 + 0x5b;
  }
  else if (uVar7 < 0x55) {
    iVar4 = (uVar12 >> 0xc) + 0x6e;
  }
  else if (uVar7 < 0x155) {
    iVar4 = (uVar12 >> 0xf) + 0x77;
  }
  else if (uVar7 < 0x555) {
    iVar4 = (uVar12 >> 0x12) + 0x7c;
  }
  else {
    iVar4 = 0x7e;
  }
  for (puVar1 = (undefined4 *)(&DAT_00f72804)[iVar4 * 2];
      puVar1 != (undefined4 *)(&DAT_00f727f8 + iVar4 * 8); puVar1 = (undefined4 *)puVar1[3]) {
    uVar12 = puVar1[1];
    iVar6 = (uVar12 & 0xfffffffc) - uVar13;
    if (0xf < iVar6) {
      iVar4 = iVar4 + -1;
      break;
    }
    if (-1 < iVar6) {
      iVar6 = puVar1[3];
      iVar4 = puVar1[2];
      *(int *)(iVar4 + 0xc) = iVar6;
      *(int *)(iVar6 + 8) = iVar4;
      puVar9 = (undefined *)((int)puVar1 + (uVar12 & 0xfffffffc));
      goto LAB_00f1a5f0;
    }
  }
  uVar12 = iVar4 + 1;
LAB_00f1a60c:
  if ((undefined4 **)DAT_00f72808 != &DAT_00f72800) {
    uVar8 = DAT_00f72808[1];
    uVar7 = uVar8 & 0xfffffffc;
    uVar14 = uVar7 - uVar13;
    if (0xf < (int)uVar14) {
      puVar1 = (undefined4 *)((int)DAT_00f72808 + uVar13);
      DAT_00f72808[1] = uVar13 | 1;
      DAT_00f72808 = puVar1;
      DAT_00f7280c = puVar1;
      puVar1[3] = &DAT_00f72800;
      puVar1[2] = &DAT_00f72800;
      puVar1[1] = uVar14 | 1;
      *(uint *)((int)puVar1 + uVar14) = uVar14;
      goto LAB_00f1aa64;
    }
    DAT_00f7280c = &DAT_00f72800;
    DAT_00f72808 = &DAT_00f72800;
    puVar1 = puVar3;
    if (-1 < (int)uVar14) goto LAB_00f1a674;
    if (uVar7 < 0x200) {
      uVar8 = uVar8 >> 3;
      DAT_00f727fc = DAT_00f727fc | 1 << ((int)uVar8 >> 2 & 0xffU);
      iVar4 = (int)(&DAT_00f72800)[uVar8 * 2];
      puVar3[3] = &DAT_00f727f8 + uVar8 * 8;
      puVar3[2] = iVar4;
      (&DAT_00f72800)[uVar8 * 2] = puVar3;
      *(undefined4 **)(iVar4 + 0xc) = puVar3;
    }
    else {
      uVar14 = uVar8 >> 9;
      if (uVar14 < 5) {
        iVar4 = (uVar8 >> 6) + 0x38;
      }
      else if (uVar14 < 0x15) {
        iVar4 = uVar14 + 0x5b;
      }
      else if (uVar14 < 0x55) {
        iVar4 = (uVar8 >> 0xc) + 0x6e;
      }
      else if (uVar14 < 0x155) {
        iVar4 = (uVar8 >> 0xf) + 0x77;
      }
      else if (uVar14 < 0x555) {
        iVar4 = (uVar8 >> 0x12) + 0x7c;
      }
      else {
        iVar4 = 0x7e;
      }
      puVar9 = (undefined *)(&DAT_00f72800)[iVar4 * 2];
      if (puVar9 == &DAT_00f727f8 + iVar4 * 8) {
        DAT_00f727fc = DAT_00f727fc | 1 << (iVar4 >> 2 & 0xffU);
        puVar10 = puVar9;
      }
      else {
        do {
          if ((*(uint *)(puVar9 + 4) & 0xfffffffc) <= uVar7) break;
          puVar9 = *(undefined **)(puVar9 + 8);
        } while (puVar9 != &DAT_00f727f8 + iVar4 * 8);
        puVar10 = *(undefined **)(puVar9 + 0xc);
      }
      puVar3[3] = puVar10;
      puVar3[2] = puVar9;
      *(undefined4 **)(puVar10 + 8) = puVar3;
      *(undefined4 **)(puVar9 + 0xc) = puVar3;
    }
  }
  puVar3 = DAT_00f72800;
  uVar7 = 1 << ((int)uVar12 >> 2 & 0xffU);
  if (uVar7 <= DAT_00f727fc) {
    if ((uVar7 & DAT_00f727fc) == 0) {
      uVar12 = uVar12 & 0xfffffffc;
      do {
        uVar7 = uVar7 << 1;
        uVar12 = uVar12 + 4;
      } while ((uVar7 & DAT_00f727fc) == 0);
    }
    do {
      puVar5 = (undefined4 *)(&DAT_00f727f8 + uVar12 * 8);
      uVar8 = uVar12;
      puVar1 = puVar5;
      do {
        for (puVar2 = (undefined4 *)puVar1[3]; puVar2 != puVar1; puVar2 = (undefined4 *)puVar2[3]) {
          uVar14 = puVar2[1] & 0xfffffffc;
          uVar15 = uVar14 - uVar13;
          if (0xf < (int)uVar15) {
            iVar11 = (int)puVar2 + uVar13;
            iVar6 = puVar2[3];
            puVar2[1] = uVar13 | 1;
            iVar4 = puVar2[2];
            *(int *)(iVar4 + 0xc) = iVar6;
            *(int *)(iVar6 + 8) = iVar4;
            DAT_00f72808 = (undefined4 *)iVar11;
            DAT_00f7280c = (undefined4 *)iVar11;
            *(undefined4 ***)(iVar11 + 0xc) = &DAT_00f72800;
            *(undefined4 ***)(iVar11 + 8) = &DAT_00f72800;
            *(uint *)(iVar11 + 4) = uVar15 | 1;
            *(uint *)(iVar11 + uVar15) = uVar15;
            return puVar2 + 2;
          }
          if (-1 < (int)uVar15) {
            *(uint *)((int)puVar2 + uVar14 + 4) = *(uint *)((int)puVar2 + uVar14 + 4) | 1;
            iVar6 = puVar2[3];
            iVar4 = puVar2[2];
            *(int *)(iVar4 + 0xc) = iVar6;
            *(int *)(iVar6 + 8) = iVar4;
            return puVar2 + 2;
          }
        }
        uVar8 = uVar8 + 1;
        puVar1 = puVar1 + 2;
      } while ((uVar8 & 3) != 0);
      do {
        if ((uVar12 & 3) == 0) {
          DAT_00f727fc = DAT_00f727fc & ~uVar7;
          break;
        }
        puVar1 = puVar5 + -2;
        uVar12 = uVar12 - 1;
        puVar5 = (undefined4 *)*puVar5;
      } while (puVar5 == puVar1);
      uVar7 = uVar7 * 2;
      if ((DAT_00f727fc < uVar7) || (uVar7 == 0)) break;
      for (; uVar12 = uVar8, (uVar7 & DAT_00f727fc) == 0; uVar7 = uVar7 << 1) {
        uVar8 = uVar8 + 4;
      }
    } while( true );
  }
  uVar7 = DAT_00f72800[1] & 0xfffffffc;
  uVar12 = uVar7 - uVar13;
  if ((int)uVar12 < 0x10) {
    puVar1 = (undefined4 *)((int)DAT_00f72800 + uVar7);
    if (DAT_00f72c00 == (undefined4 *)0xffffffff) {
      uVar12 = uVar13 + _DAT_00f97988 + 0x10;
    }
    else {
      uVar12 = uVar13 + _DAT_00f97988 + 0x100f & 0xfffff000;
    }
    puVar5 = (undefined4 *)FUN_00f1a0f4(uVar12);
    if ((puVar5 != (undefined4 *)0xffffffff) &&
       ((puVar1 <= puVar5 || (puVar3 == (undefined4 *)&DAT_00f727f8)))) {
      _DAT_00f9795c = _DAT_00f9795c + uVar12;
      if (puVar5 == puVar1) {
        DAT_00f72800[1] = uVar12 + uVar7 | 1;
      }
      else {
        if (DAT_00f72c00 == (undefined4 *)0xffffffff) {
          DAT_00f72c00 = puVar5;
        }
        else {
          _DAT_00f9795c = (undefined *)((int)puVar5 + ((int)_DAT_00f9795c - (int)puVar1));
        }
        iVar4 = 0;
        if (((uint)puVar5 & 7) != 0) {
          iVar4 = 8 - ((uint)puVar5 & 7);
          puVar5 = (undefined4 *)((int)puVar5 + iVar4);
        }
        iVar6 = (iVar4 - (int)((int)puVar5 + uVar12)) +
                ((uint)((undefined *)((int)puVar5 + uVar12) + 0xfff) & 0xfffff000);
        iVar4 = FUN_00f1a0f4(iVar6);
        if (iVar4 == -1) goto LAB_00f1aa30;
        _DAT_00f9795c = _DAT_00f9795c + iVar6;
        DAT_00f72800 = puVar5;
        puVar5[1] = iVar6 + (iVar4 - (int)puVar5) | 1;
        if (puVar3 != (undefined4 *)&DAT_00f727f8) {
          if (uVar7 < 0x10) {
            DAT_00f72800[1] = 1;
            goto LAB_00f1aa30;
          }
          uVar12 = uVar7 - 0xc & 0xfffffff8;
          puVar3[1] = uVar12 | puVar3[1] & 1;
          *(undefined4 *)((int)puVar3 + uVar12 + 4) = 5;
          *(undefined4 *)((int)puVar3 + uVar12 + 8) = 5;
          if (0xf < uVar12) {
            FUN_00f1a278(puVar3 + 2);
          }
        }
      }
      if (_DAT_00f97958 < _DAT_00f9795c) {
        _DAT_00f97958 = _DAT_00f9795c;
      }
      if (_DAT_00f97950 < _DAT_00f9795c) {
        _DAT_00f97950 = _DAT_00f9795c;
      }
    }
LAB_00f1aa30:
    uVar12 = (DAT_00f72800[1] & 0xfffffffc) - uVar13;
    if ((int)uVar12 < 0x10) {
      return (int *)0x0;
    }
  }
  puVar3 = DAT_00f72800;
  puVar1 = (undefined4 *)((int)DAT_00f72800 + uVar13);
  DAT_00f72800[1] = uVar13 | 1;
  DAT_00f72800 = puVar1;
  puVar1[1] = uVar12 | 1;
LAB_00f1aa64:
  return puVar3 + 2;
}
